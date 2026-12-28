#!/usr/bin/env python3
"""constcheck.py - catch matched functions that load the WRONG constant (check.py cannot see this).

check.py masks every relocated address, so a function that loads 1.00000012f where the original loads 1.0f (or reads
a static table / string with different contents) still byte-matches. This tool compiles the file exactly like
check.py (// FLAGS, // COMPILER: RTM), takes each claimed function that is a 100% match, and for every DIR32
relocation in its bytes that points into the obj's OWN initialised data (literal COMDATs __real@ / __xmm@ / __mask@,
??_C@ strings, $SG strings, file/function statics with an initialiser, static const tables) it compares the
referenced object with the original exe's data at the address stored at the same offset of the original function.

  - The whole object is compared (a table referenced with an offset/index is compared from its start); bytes that
    the obj's data section relocates (pointers inside a table) are masked.
  - Skipped: external symbols (undefined in the obj), code targets (jump tables, function pointers), .bss
    (zero-initialised / dynamically initialised statics), guard variables, RTTI / vftables / EH tables / throw info.
  - Kinds: float (__real@ 4 bytes), double (__real@ 8 bytes), xmm (16-byte literal), string (??_C@ / $SG,
    compared up to and including the NUL), data (everything else).

Usage:
  python3 -I tools/match/constcheck.py matched/<file>.cpp [...]      # report mismatches, exit 1 if any
  python3 -I tools/match/constcheck.py --all [--per 30] [--jobs 2]     # every STATUS: MATCH file (minus Havok/Wwise)
        -> matched/scratch/constcheck_report.tsv  (file, addr, offset, kind, symbol, ours, original)
           batch mode compiles up to --per files per cl call (sink.compile_many) in --jobs parallel VM calls,
           grouped by // FLAGS; RTM files are compiled one by one.
  python3 -I tools/match/constcheck.py --partial matched/<file>.cpp [...]
        -> also checks functions that are not a byte match yet: our instructions are lined up with the original's
           (registers and stack slots ignored) and the literals of the lines that pair up are compared. A line with
           "order?" has its value somewhere else among the differences: probably only the operand order, not the value.
"""
import argparse, difflib, os, re, shutil, struct, sys, uuid
from concurrent.futures import ThreadPoolExecutor

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, HERE)
from check import parse, wants_rtm, compile_rtm, DEFAULT_FLAGS, EXE   # noqa: E402
from compare import load_funcs, find_orig                              # noqa: E402
from info import disasm_exe, disasm_obj                                # noqa: E402
from pecoff import PE, COFF                                            # noqa: E402
from sink import score_obj, compile_many                               # noqa: E402
import cl2005                                                          # noqa: E402

SCRATCH = os.path.join(ROOT, 'matched', 'scratch')
REPORT = os.path.join(SCRATCH, 'constcheck_report.tsv')
SKIP_RANGES = [(0x00a3c110, 0x00b7098f), (0x00bd82a0, 0x00c22cba)]   # Havok, Wwise
SKIP_PREFIX = ('??_R', '??_7', '??_B', '__TI', '__CT', '__CTA', '__ehfuncinfo$', '__unwindtable$', '__tryblocktable$',
               '__catchsym$', '__ehhandler$', '__security_cookie')
CHECKED = {}   # kind -> number of referenced objects compared
SCN_CODE, SCN_IDATA, SCN_UDATA, SCN_LNK_INFO, SCN_LNK_REMOVE = 0x20, 0x40, 0x80, 0x200, 0x800


def obj_symbols(coff):
    """-> {index: (name, section index (0-based) or -1, value, storage class)} incl. statics and section symbols"""
    d = coff.data
    _, _, _, symptr, nsym, _, _ = struct.unpack_from('<HHIIIHH', d, 0)
    out, i = {}, 0
    while i < nsym:
        o = symptr + i * 18
        value, secnum, typ, cls, naux = struct.unpack_from('<IhHBB', d, o + 8)
        out[i] = (coff.symlist[i], secnum - 1 if secnum > 0 else -1, value, cls)
        i += 1 + naux
    return out


def exe_read(pe, va, n):
    """n bytes of the exe image at va (bytes past a section's raw data read as zero); None if not in a section"""
    rva = va - pe.image_base
    for name, sva, vsize, rawptr, rawsize in pe.sections:
        if sva <= rva < sva + max(vsize, rawsize):
            off = rva - sva
            b = pe.data[rawptr + off:rawptr + min(rawsize, off + n)] if off < rawsize else b''
            return name, b + b'\0' * (n - len(b))
    return None, None


def kind_of(name, size):
    if name.startswith('__real@'):
        return 'double' if len(name) == 23 else 'float'
    if name.startswith('__xmm@'): return 'xmm'
    if name.startswith('??_C@_1'): return 'wstring'
    if name.startswith(('??_C@', '$SG')): return 'string'
    return 'data'


def fmt(kind, b):
    if kind == 'float' and len(b) == 4: return f'{struct.unpack("<f", b)[0]!r}f ({b[::-1].hex()})'
    if kind == 'double' and len(b) == 8: return f'{struct.unpack("<d", b)[0]!r} ({b[::-1].hex()})'
    if kind == 'string': return repr(b.split(b'\0')[0].decode('latin1'))[:400]
    if kind == 'wstring': return repr(b.decode('utf-16le', 'replace').split('\0')[0])[:400]
    if kind == 'data' and len(b) % 4 == 0 and len(b) <= 16:
        return ' '.join(f'{struct.unpack_from("<I", b, k)[0]:08x}' for k in range(0, len(b), 4))
    return b.hex()[:96] + ('...' if len(b) > 48 else '')


def switch_table(s, syms, pe, va, start, off, target, exe_bytes):
    """compare a switch's jump table (or its byte index table), which lies behind the function's code -> mismatch or None"""
    orig = struct.unpack_from('<I', exe_bytes, off)[0]
    rel = {v: i for (v, i, t) in s['relocs'] if t == 'DIR32'}
    if target not in rel and exe_bytes[off - 3:off - 1] != b'\x0f\xb6': return None      # not a table (a plain label)
    CHECKED['switch'] = CHECKED.get('switch', 0) + 1
    if target in rel:                                    # dwords: case -> block
        ours, theirs, p = [], [], target
        _, raw = exe_read(pe, orig, 4096)
        while p in rel and p - target < 4096:
            ours.append(syms[rel[p]][2] + struct.unpack_from('<I', s['data'], p)[0] - start)
            theirs.append(struct.unpack_from('<I', raw, p - target)[0] - va); p += 4
        kind = 'switch'
    else:                                                # bytes: value -> case number
        end = min([v for v in rel if v > target] + [len(s['data'])])
        ours = list(s['data'][target:end])
        while ours and ours[-1] in (0xcc, 0x90): ours.pop()
        _, raw = exe_read(pe, orig, len(ours)); theirs = list(raw or b''); kind = 'swindex'
    if ours == theirs or not ours: return None
    bad = [(k, x, y) for k, (x, y) in enumerate(zip(ours, theirs)) if x != y]
    return (off, kind, f'table@{target - start:x}', ' '.join(f'[{k}]{x:x}' for k, x, _ in bad[:40]), ' '.join(f'[{k}]{y:x}' for k, _, y in bad[:40]) + f' ({len(bad)} of {len(ours)} entries)')


def check_function(coff, syms, pe, va, fsym, exe_bytes, partial=False):
    """-> list of mismatches (offset, kind, symbol, ours, original) for one 100%-matching function"""
    sec, start = coff.symbols[fsym]
    s = coff.sections[sec]
    fbytes, rels = coff.func_bytes(fsym)
    out, seen = [], set()
    for off, (typ, tname) in sorted(rels.items()):
        if typ != 'DIR32' or off + 4 > len(exe_bytes): continue
        if exe_bytes[off:off + 4] == b'\xff' * 4: continue            # check_partial: no partner
        idx = next((i for (va_, i, t) in s['relocs'] if va_ - start == off), None)
        if idx is None: continue
        name, tsec, tval, cls = syms[idx]
        if tsec < 0 or name.startswith(SKIP_PREFIX): continue          # external / absolute
        ts = coff.sections[tsec]
        fl = ts['flags']
        if fl & SCN_CODE and tsec == sec:
            if partial: continue
            m = switch_table(s, syms, pe, va, start, off, tval + struct.unpack_from('<I', fbytes, off)[0], exe_bytes)
            if m and m[2] not in seen: seen.add(m[2]); out.append(m)
            continue
        if fl & (SCN_CODE | SCN_UDATA | SCN_LNK_INFO | SCN_LNK_REMOVE) or not fl & SCN_IDATA: continue
        if ts['name'].startswith(('.debug', '.xdata', '.drectve', '.CRT', '.rtc', '.tls', '.sxdata')): continue
        addend = struct.unpack_from('<I', fbytes, off)[0]
        target = tval + addend
        # the object containing the target: closest symbol at or below it in that section (not the section symbol)
        cands = sorted({(v, n) for (n, sc, v, c) in syms.values() if sc == tsec and n != ts['name']})
        below = [c for c in cands if c[0] <= target]
        ostart, oname = below[-1] if below else (0, name)
        if oname.startswith(SKIP_PREFIX): continue
        oend = next((v for v, _ in cands if v > ostart), len(ts['data']))
        ours = ts['data'][ostart:oend]
        if not ours: continue
        kind = kind_of(oname, len(ours))
        if kind in ('string', 'wstring'):
            term = b'\0\0' if kind == 'wstring' else b'\0'
            k = ours.find(term)
            if kind == 'wstring':
                k = next((j for j in range(0, len(ours) - 1, 2) if ours[j:j + 2] == term), -1)
            if k >= 0: ours = ours[:k + len(term)]
        exe_target = struct.unpack_from('<I', exe_bytes, off)[0]
        exe_start = exe_target - (target - ostart)
        key = (oname, exe_start)
        if key in seen: continue
        seen.add(key)
        sname, orig = exe_read(pe, exe_start, len(ours))
        CHECKED[kind] = CHECKED.get(kind, 0) + 1
        if orig is None:
            out.append((off, kind, oname, fmt(kind, ours), f'(address {exe_start:#x} not in the exe)')); continue
        mask = set()
        for rva, _, _ in ts['relocs']:
            if ostart - 3 <= rva < oend: mask.update(range(rva - ostart, rva - ostart + 4))
        if kind in ('string', 'wstring'):   # the original's whole string, so the report shows it in full
            _, full = exe_read(pe, exe_start, max(len(ours), 2048))
            w = 2 if kind == 'wstring' else 1
            k = next((j for j in range(0, len(full) - w + 1, w) if full[j:j + w] == b'\0' * w), len(full) - w)
            orig = full[:k + w]
            if orig != ours:
                out.append((off, kind, oname, fmt(kind, ours), f'{fmt(kind, orig)} @{exe_start:08x}'))
            continue
        if any(a != b for k, (a, b) in enumerate(zip(ours, orig)) if k not in mask):
            out.append((off, kind, oname, fmt(kind, ours), f'{fmt(kind, orig)} @{exe_start:08x}'))
    return out


def _rows(txt, obj):
    """objdump text -> [(key for lining up, [relocation offsets] or [addresses inside the image])]"""
    rows = []
    for l in txt.splitlines():
        m = re.match(r'\s*([0-9a-f]+):\s*(.*)', l)
        if not m: continue
        if m.group(2).startswith('IMAGE_REL'):
            if rows: rows[-1][1].append(int(m.group(1), 16))
            continue
        t = re.sub(r'\s+', ' ', m.group(2).split(' <')[0]).strip()
        if t: rows.append([t, []])
    out = []
    for t, rel in rows:
        t = re.sub(r'^(j[a-z]+|call|loop[a-z]*) .*', r'\1', t)
        if not obj: rel = [int(h, 16) for h in re.findall(r'0x([0-9a-f]+)', t) if 0x400000 <= int(h, 16) < 0x2000000]
        t = re.sub(r'\[[^\]]*\b(esp|ebp)\b[^\]]*\]', '[S]', t)
        if rel: t = re.sub(r'0x[0-9a-f]+', 'A', t)
        t = re.sub(r'\bxmm\d\b', 'X', re.sub(r'\be?[abcd][xlh]\b|\be?(si|di|bp)\b', 'R', t))
        out.append((t, rel))
    return out


def check_partial(coff, syms, pe, obj, va, fsym, size):
    """check_function for a function that is not a byte match: the original's addresses come from the lined-up rows"""
    ours, orig = _rows(disasm_obj(obj, fsym), True), _rows(disasm_exe(va, size), False)
    fbytes, _ = coff.func_bytes(fsym)
    start = coff.symbols[fsym][1]
    fake = bytearray(b'\xff' * len(fbytes))          # 0xffffffff = no partner: dropped below
    sm = difflib.SequenceMatcher(None, [k for k, _ in ours], [k for k, _ in orig], autojunk=False)
    for i, j, n in sm.get_matching_blocks():
        for k in range(n):
            a, b = ours[i + k][1], orig[j + k][1]
            if ours[i + k][0].startswith(('j', 'call')) or len(a) != len(b): continue
            for off, addr in zip(a, b): struct.pack_into('<I', fake, off - start, addr)
    rows = []
    for off, kind, oname, o, e in check_function(coff, syms, pe, va, fsym, bytes(fake), True):
        if kind in ('float', 'double', 'xmm', 'string', 'wstring') and 'not in the exe' not in e:
            rows.append((off, kind, oname, o, e))
    have = {o for _, _, _, o, _ in rows}
    return [(off, kind, oname, o, e + ('  order?' if e.rsplit(' @', 1)[0] in have else '')) for off, kind, oname, o, e in rows]


def check_obj(src, obj, pe, table, partial=False):
    """-> (rows, notes): rows = [(va, offset, kind, symbol, ours, original)], notes = functions not checked"""
    funcs, _ = parse(src)
    coff = COFF(obj)
    syms = obj_symbols(coff)
    rows, notes = [], []
    for va, sc, fsym, olen, elen in score_obj(obj, [v for v, _ in funcs], pe, table, dict(funcs)):
        want = dict(funcs).get(va)
        if want and want in coff.symbols:
            fsym = want
        if partial and sc != 100.0 and fsym:
            for r in check_partial(coff, syms, pe, obj, va, fsym, max(elen, find_orig(table, f'{va:08x}')[1])): rows.append((va, *r))
            notes.append(f'{va:08x} not a byte match now ({sc:.1f}%): only lined-up rows checked'); continue
        if sc != 100.0 or not fsym:
            notes.append(f'{va:08x} not a byte match now ({sc:.1f}%): not checked'); continue
        eb, _ = pe.func_bytes(va, olen)
        for off, kind, oname, ours, orig in check_function(coff, syms, pe, va, fsym, eb):
            rows.append((va, off, kind, oname, ours, orig))
    return rows, notes


def compile_one(src, out):
    _, flags = parse(src)
    if wants_rtm(src):
        _, made = compile_rtm(src, out, flags.split())
    else:
        _, made = cl2005.compile_src(src, out, flags.split())
    return made


def match_files():
    out = []
    for n in sorted(os.listdir(os.path.join(ROOT, 'matched'))):
        if not n.endswith(('.cpp', '.c')): continue
        p = os.path.join(ROOT, 'matched', n)
        with open(p, errors='replace') as f:
            head = f.read(4096)
        if not re.search(r'^\s*//\s*STATUS:\s*MATCH\b', head, re.M): continue
        funcs, _ = parse(p)
        if not funcs or all(any(lo <= va <= hi for lo, hi in SKIP_RANGES) for va, _ in funcs): continue
        out.append(p)
    return out


def run_all(per, jobs, limit=None):
    files = match_files()
    if limit: files = files[:limit]
    pe, table = PE(EXE), load_funcs()
    work = os.path.join(SCRATCH, 'constcheck_work_' + uuid.uuid4().hex[:6])
    os.makedirs(work)
    groups, rtm = {}, []
    for p in files:
        if wants_rtm(p): rtm.append(p); continue
        groups.setdefault(parse(p)[1], []).append(p)
    chunks = [(fl, g[i:i + per]) for fl, g in groups.items() for i in range(0, len(g), per)]
    results, failed, unchecked = [], [], []
    done = [0]

    def safe_check(src, obj):
        try: return check_obj(src, obj, pe, table)
        except (Exception, SystemExit) as e: return [], [f'error: {e}']

    def do_chunk(arg):
        fl, chunk = arg
        d = os.path.join(work, uuid.uuid4().hex[:8]); os.makedirs(d)
        copies = []
        for p in chunk:
            c = os.path.join(d, os.path.basename(p)); shutil.copy(p, c); copies.append(c)
        objs = compile_many(copies, fl.split(), max(cl2005.TIMEOUT, 20 * len(copies) + 60))
        res = []
        for p, c in zip(chunk, copies):
            if not objs.get(c):
                res.append((p, None, ['COMPILE FAILED'])); continue
            res.append((p, *safe_check(c, objs[c])))
        shutil.rmtree(d, ignore_errors=True)
        return res

    def report(res):
        for p, rows, notes in res:
            if rows is None: failed.append(p)
            for n in notes if rows is not None else []: unchecked.append((p, n))
            for r in rows or []: results.append((p, r))
        done[0] += len(res)
        print(f'\r{done[0]}/{len(files)} files, {len(results)} mismatches', end='', file=sys.stderr, flush=True)

    try:
        with ThreadPoolExecutor(jobs) as ex:
            for res in ex.map(do_chunk, chunks): report(res)
        for p in rtm:
            obj = os.path.join(work, os.path.basename(p) + '.obj')
            made = compile_one(p, obj)
            report([(p, *safe_check(p, made)) if made else (p, None, ['COMPILE FAILED'])])
    finally:
        shutil.rmtree(work, ignore_errors=True)
    print(file=sys.stderr)
    with open(REPORT, 'w') as f:
        f.write('file\taddr\toffset\tkind\tsymbol\tours\toriginal\n')
        for p, (va, off, kind, oname, ours, orig) in results:
            f.write(f'{os.path.basename(p)}\t{va:08x}\t{off:#x}\t{kind}\t{oname}\t{ours}\t{orig}\n')
        for p in failed:
            f.write(f'{os.path.basename(p)}\t\t\tCOMPILE FAILED\t\t\t\n')
        for p, n in unchecked:
            f.write(f'{os.path.basename(p)}\t{n[:8]}\t\tUNCHECKED\t\t\t{n}\n')
    kinds = {}
    for _, r in results: kinds[r[2]] = kinds.get(r[2], 0) + 1
    print(f'{len(files)} files, {len(results)} mismatches {kinds}, {len(failed)} compile failures, {len(unchecked)} functions unchecked -> {REPORT}')
    print(f'objects compared: {CHECKED}')
    return 1 if results else 0


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('files', nargs='*')
    ap.add_argument('--all', action='store_true')
    ap.add_argument('--per', type=int, default=30, help='files per cl call in --all (max 30)')
    ap.add_argument('--jobs', type=int, default=2, help='parallel cl calls in --all (the VM is shared)')
    ap.add_argument('--limit', type=int, help='--all: only the first N files (testing)')
    ap.add_argument('--partial', action='store_true', help='also check functions that are not a byte match yet')
    a = ap.parse_args()
    if a.all:
        return run_all(min(a.per, 30), max(a.jobs, 1), a.limit)
    if not a.files: ap.error('give files or --all')
    pe, table = PE(EXE), load_funcs()
    bad = 0
    for src in a.files:
        d = os.path.join(SCRATCH, 'constcheck_work_' + uuid.uuid4().hex[:6]); os.makedirs(d)
        try:
            made = compile_one(src, os.path.join(d, 'out.obj'))
            if not made:
                print(f'{src}: COMPILE FAILED'); bad += 1; continue
            rows, notes = check_obj(src, made, pe, table, a.partial)
        finally:
            shutil.rmtree(d, ignore_errors=True)
        for n in notes: print(f'{src}: {n}')
        for va, off, kind, oname, ours, orig in rows:
            print(f'CONST {va:08x} +{off:#x} {kind:7} {oname}: ours {ours}  original {orig}')
        if not rows: print(f'{src}: constants OK')
        bad += bool(rows)
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main())
