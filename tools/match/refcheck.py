#!/usr/bin/env python3
"""refcheck.py - catch matched functions that call / read / store the WRONG target (check.py cannot see this).

check.py masks relocations, so `call Foo` where the original calls Bar, or a store to the wrong global, still scores
100%. constcheck.py already compares the DATA behind literal constants, strings and switch tables. This tool checks the
rest: every relocation in a 100%-matching function that names a symbol defined OUTSIDE the function (other functions,
globals, vftables, imports) is paired with the address the original exe has at the same offset, and those
(symbol -> address) pairs are checked against each other and against what we know:

  import   the source names one real import, the exe calls another (DeleteCriticalSection / EnterCriticalSection)
  import-slot  an imported symbol whose target is not an IAT slot
  addr     the symbol spells an address (FUN_00412345, g_00f2e0b8, DAT_...) and the exe uses another one
  def      the symbol is a function that exactly one matched file defines, at another address
  midfunc  a call/jmp (REL32) lands inside a function of the table, not at its start (usually a wrong callee)
Calls through incremental-link thunks (5-byte `jmp`) are followed to their target first.

Phase 1 compiles (like constcheck --all, cached by file content in matched/scratch/refcheck_cache/, so a rerun only
compiles changed files); phase 2 is pure Python and writes matched/scratch/refcheck_report.tsv. Names that prove nothing
(placeholders, address tags, one generic name with many targets) go to matched/scratch/refcheck_names.tsv instead.
reffix.py repairs the `import` and `addr` rows.

Usage:
  python3 -I tools/match/refcheck.py matched/<file>.cpp [...]     # compile + check these (others from the cache)
  python3 -I tools/match/refcheck.py --all [--per 30] [--jobs 2] [--limit N]
  python3 -I tools/match/refcheck.py --report                     # phase 2 only, from the cache
"""
import argparse, collections, hashlib, os, re, shutil, struct, sys, uuid
from concurrent.futures import ThreadPoolExecutor

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, HERE)
from check import parse, EXE                                            # noqa: E402
from compare import load_funcs                                          # noqa: E402
from pecoff import PE, COFF                                             # noqa: E402
from sink import score_obj, compile_many                                # noqa: E402
from constcheck import exe_read                                         # noqa: E402
import cl2005                                                           # noqa: E402

SCRATCH = os.path.join(ROOT, 'matched', 'scratch')
CACHE = os.path.join(SCRATCH, 'refcheck_cache')
REPORT = os.path.join(SCRATCH, 'refcheck_report.tsv')
NAMES = os.path.join(SCRATCH, 'refcheck_names.tsv')
WEAK = ('name', 'vote')      # placeholder names, listed in NAMES instead of REPORT
# EH/RTTI plumbing: generated per object, names are not comparable across files
SKIP_PREFIX = ('__ehfuncinfo$', '__unwindtable$', '__tryblocktable$', '__catchsym$', '__ehhandler$', '$L', '$LN', '$SG',
               '__real@', '__xmm@', '__mask@', '??_C@', '__TI', '__CT', '__CTA', '__unwindfunclet$', '__catch$')


def all_match_files():
    """files whose header says MATCH, plus those that status.tsv has at 100% (some have no STATUS line)"""
    out, full = [], set()
    try:
        with open(os.path.join(ROOT, 'matched', 'status.tsv')) as f:
            for l in f:
                c = l.split('\t')
                if len(c) > 4 and c[4] == '100.0': full.add(os.path.basename(c[0]))
    except FileNotFoundError:
        pass
    for n in sorted(os.listdir(os.path.join(ROOT, 'matched'))):
        if not n.endswith(('.cpp', '.c')): continue
        p = os.path.join(ROOT, 'matched', n)
        with open(p, errors='replace') as f:
            head = f.read(4096)
        if n in full or re.search(r'^\s*//\s*STATUS:\s*MATCH\b', head, re.M): out.append(p)
    return out


def code_hash(data):
    """hash of a source without its description lines, so that documenting a function does not force a new compile"""
    return hashlib.sha1(re.sub(rb'(?m)^// (DOES|NAME|SEEN):[^\n]*\n', b'', data)).hexdigest()[:16]


def fhash(p):
    return code_hash(open(p, 'rb').read())


def extract(src, obj, pe, table):
    """-> lines 'D\tva\tsym' (functions this file defines) and 'R\tva\toff\ttype\tsym\ttarget' (its references)"""
    funcs, _ = parse(src)
    coff = COFF(obj)
    out = []
    for va, sc, fsym, olen, elen in score_obj(obj, [v for v, _ in funcs], pe, table, dict(funcs)):
        want = dict(funcs).get(va)
        if want and want in coff.symbols: fsym = want
        if sc != 100.0 or not fsym:
            out.append(f'U\t{va:08x}\t{sc:.1f}'); continue
        out.append(f'D\t{va:08x}\t{fsym}')
        sec, start = coff.symbols[fsym]
        fb, rels = coff.func_bytes(fsym)
        eb, _ = pe.func_bytes(va, max(olen, elen))
        for off, (typ, name) in sorted(rels.items()):
            if off + 4 > len(eb) or name.startswith(SKIP_PREFIX) or name == fsym: continue
            if name in coff.symbols and coff.symbols[name][0] == sec: continue      # label inside this function
            if name.startswith('.'): continue                                     # section symbol (local data/code)
            if typ == 'DIR32':
                tgt = struct.unpack_from('<I', eb, off)[0]
                tgt -= struct.unpack_from('<I', fb, off)[0]                         # addend: obj holds sym+k
            elif typ == 'REL32':
                tgt = (va + off + 4 + struct.unpack_from('<i', eb, off)[0]) & 0xffffffff
            else:
                continue
            out.append(f'R\t{va:08x}\t{off}\t{typ}\t{name}\t{tgt & 0xffffffff:08x}')
    return out


def cache_path(p):
    return os.path.join(CACHE, f'{os.path.basename(p)}.{fhash(p)}.tsv')


def is_cached(p):
    c = cache_path(p)      # a failed compile is tried again: the cause may have been the setup, not the file
    return os.path.exists(c) and 'COMPILE FAILED' not in open(c, errors='replace').read(200)


def run_compile(files, per, jobs):
    os.makedirs(CACHE, exist_ok=True)
    todo = [p for p in files if not is_cached(p)]
    print(f'{len(files)} files, {len(files) - len(todo)} cached, {len(todo)} to compile', file=sys.stderr)
    if not todo: return
    pe, table = PE(EXE), load_funcs()
    work = os.path.join(SCRATCH, 'refcheck_work_' + uuid.uuid4().hex[:6]); os.makedirs(work)
    groups = {}
    for p in todo: groups.setdefault(parse(p)[1], []).append(p)      # compile_many picks the compiler per file
    chunks = [(fl, g[i:i + per]) for fl, g in groups.items() for i in range(0, len(g), per)]
    done = [0]

    def save(p, lines):
        with open(cache_path(p), 'w') as f: f.write('\n'.join(lines) + '\n')

    def safe(src, obj):
        try: return extract(src, obj, pe, table)
        except (Exception, SystemExit) as e: return [f'E\t{e}']

    def do_chunk(arg):
        fl, chunk = arg
        d = os.path.join(work, uuid.uuid4().hex[:8]); os.makedirs(d)
        copies = []
        for p in chunk:
            c = os.path.join(d, os.path.basename(p)); shutil.copy(p, c); copies.append(c)
        objs = compile_many(copies, fl.split(), max(cl2005.TIMEOUT, 20 * len(copies) + 60))
        res = [(p, safe(c, objs[c]) if objs.get(c) else ['E\tCOMPILE FAILED']) for p, c in zip(chunk, copies)]
        shutil.rmtree(d, ignore_errors=True)
        return res

    try:
        with ThreadPoolExecutor(jobs) as ex:
            for res in ex.map(do_chunk, chunks):
                for p, lines in res: save(p, lines)
                done[0] += len(res)
                print(f'\r{done[0]}/{len(todo)} compiled', end='', file=sys.stderr, flush=True)
    finally:
        shutil.rmtree(work, ignore_errors=True)
    print(file=sys.stderr)


# ---------------------------------------------------------------- phase 2

def imports(pe):
    """{IAT slot va: 'dll!name' or 'dll!#ordinal'}"""
    d = pe.data
    peo = struct.unpack_from('<I', d, 0x3c)[0]
    opt = peo + 24
    imp_rva = struct.unpack_from('<I', d, opt + 96 + 8)[0]
    out = {}
    def rd(rva, n): return d[pe.rva_to_off(rva):pe.rva_to_off(rva) + n]
    def cstr(rva):
        o = pe.rva_to_off(rva); return d[o:d.index(b'\0', o)].decode('latin1')
    k = 0
    while True:
        oft, _, _, name, ft = struct.unpack('<IIIII', rd(imp_rva + 20 * k, 20))
        if not ft: break
        dll = cstr(name).lower()
        j = 0
        while True:
            e = struct.unpack('<I', rd((oft or ft) + 4 * j, 4))[0]
            if not e: break
            out[pe.image_base + ft + 4 * j] = f'{dll}!#{e & 0xffff}' if e & 0x80000000 else f'{dll}!{cstr(e + 2)}'
            j += 1
        k += 1
    return out


def imp_name(sym):
    """__imp__Sleep@4 -> Sleep ; __imp_?foo@@... -> ?foo@@... ; __imp__strlen -> strlen"""
    s = sym[len('__imp_'):]
    if s.startswith('_'): s = s[1:]
    return re.sub(r'@\d+$', '', s)


ADDR = re.compile(r'(?:^|[_@?$])(?:0x)?(00[4-9a-f][0-9a-f]{5}|01[0-9a-f]{6}|[4-9a-f][0-9a-f]{5}|1[0-9a-f]{6})(?=$|[_@?$])')


# checks whose wrong name reffix.py can repair
FIXABLE = ('import', 'addr')
OTHER_CRT = {'_vsnwprintf_s'}          # real CRT names that this exe does not import


def ident(sym):
    """the source identifier of a symbol: __imp_?Foo@@YGXPAX@Z / __imp__Foo@4 / ?Foo@Obj@@QAEXXZ -> Foo"""
    if sym.startswith('__imp_'): sym = sym[len('__imp_'):]
    if sym.startswith('?') and not sym.startswith('??'): return sym[1:].split('@')[0]
    if sym.startswith('_'): sym = sym[1:]
    return re.sub(r'@\d+$', '', sym)


class Exe:
    """the original exe: functions, imports, and the verdict on one reference"""
    def __init__(self):
        import bisect
        self.pe, self.table = PE(EXE), load_funcs()
        self.starts = sorted((int(a, 16), s) for a, (n, s) in self.table.items()
                             if len(a) == 8 and isinstance(s, int) and re.fullmatch(r'[0-9a-f]{8}', a))
        self.keys, self.bisect = [a for a, _ in self.starts], bisect.bisect_right
        self.code_end = self.starts[-1][0] + max(self.starts[-1][1], 1)
        self.iat = imports(self.pe)
        self.import_names = {v.split('!', 1)[1] for v in self.iat.values()} | OTHER_CRT

    def func_at(self, va):
        i = self.bisect(self.keys, va) - 1
        return self.starts[i] if i >= 0 and va < self.starts[i][0] + max(self.starts[i][1], 1) else None

    def follow(self, va):                 # incremental-link / jmp thunk
        for _ in range(3):
            _, b = exe_read(self.pe, va, 5)
            if not b or b[0] != 0xE9: break
            f = self.func_at(va)
            if f and f[0] == va and f[1] > 5: break
            va = (va + 5 + struct.unpack_from('<i', b, 1)[0]) & 0xffffffff
        return va

    def judge(self, sym, typ, raw, own):
        """-> (check, detail, right identifier). check: 'import' / 'addr' = names the wrong thing, 'name' = a
        placeholder that proves nothing, 'ok' = verified, None = the name alone does not tell.
        own = addresses of the functions in the file: they are often used as a tag (g_vec_00412345)."""
        name = ident(sym)
        if sym.startswith('__imp_'):
            got = self.iat.get(raw)
            if got is None: return 'import-slot', f'{raw:08x} is not an IAT slot', None
            e = got.split('!', 1)[1]
            if e == imp_name(sym) or e == name: return 'ok', '', None
            if e.startswith(('#', '?')) or name not in self.import_names: return 'name', f'placeholder for {got}', None
            return 'import', f'exe imports {got} there', e
        m = ADDR.search(name)
        if not m: return None, '', None
        n, tgt = int(m.group(1), 16), self.follow(raw) if typ == 'REL32' else raw
        if n in (raw, tgt): return 'ok', '', None
        is_func = typ == 'REL32' or re.search(r'@@[YQSIUAE][A-Z]', sym) is not None
        if n in own or is_func != (n < self.code_end): return 'name', f'{n:08x} in the name is only a tag', None
        h = f'{tgt:08x}' if len(m.group(1)) == 8 else f'{tgt:x}'
        return 'addr', f'name says {n:08x}', name[:m.start(1)] + h + name[m.end(1):]


def report():
    exe = Exe()
    func_at, follow = exe.func_at, exe.follow
    defs, refs, unchecked, errors = collections.defaultdict(set), set(), 0, []
    files = sorted(f for f in os.listdir(CACHE) if f.endswith('.tsv'))
    live = {os.path.basename(cache_path(p)) for p in all_match_files()}      # ignore stale cache entries
    for f in files:
        if f not in live: continue
        src = f.rsplit('.', 2)[0]
        for l in open(os.path.join(CACHE, f)):
            c = l.rstrip('\n').split('\t')
            if c[0] == 'D': defs[c[2]].add(int(c[1], 16))
            elif c[0] == 'R': refs.add((src, int(c[1], 16), int(c[2]), c[3], c[4], int(c[5], 16)))
            elif c[0] == 'U': unchecked += 1
            elif c[0] == 'E': errors.append((src, c[1] if len(c) > 1 else ''))
    refs = sorted((r + (follow(r[5]) if r[3] == 'REL32' else r[5],)) for r in refs)
    rows, stats = [], collections.Counter()
    seen_sym = collections.defaultdict(collections.Counter)
    for src, va, off, typ, sym, raw, tgt in refs: seen_sym[sym][tgt] += 1
    for src, va, off, typ, sym, raw, tgt in refs:
        file_va = int(src[:8], 16) if re.match(r'[0-9a-f]{8}', src) else va
        kind, detail, _ = exe.judge(sym, typ, raw, {va, file_va})
        why = None
        if kind == 'ok': stats['verified by name'] += 1
        elif kind: stats[kind] += 1; why = (kind, detail)
        elif sym in defs:
            stats['def'] += 1
            if tgt not in defs[sym] and not any(follow(d) == tgt for d in defs[sym]):
                # one definition: the name claims that function. Several: a generic name (??1Obj), proves nothing
                why = ('def' if len(defs[sym]) == 1 else 'name', 'defined at ' + ' '.join(f'{d:08x}' for d in sorted(defs[sym])[:8]))
        elif len(seen_sym[sym]) > 1:
            stats['vote'] += 1
            top, n = seen_sym[sym].most_common(1)[0]
            if tgt != top and n > seen_sym[sym][tgt]:
                why = ('vote', f'{n} other refs go to {top:08x} ({len(seen_sym[sym])} targets)')
        else: stats['single'] += 1
        if (why is None or why[0] in WEAK) and typ == 'REL32':
            f = func_at(tgt)
            if f and f[0] != tgt: why = ('midfunc', f'inside function {f[0]:08x}+{tgt - f[0]:x}')
        if why: rows.append((src, va, off, typ, sym, tgt) + why)
    weak = [r for r in rows if r[6] in WEAK]
    rows = [r for r in rows if r[6] not in WEAK]
    with open(NAMES, 'w') as f:
        f.write('file\taddr\toffset\ttype\tsymbol\texe_target\tcheck\tdetail\n')
        for r in sorted(weak): f.write(f'{r[0]}\t{r[1]:08x}\t{r[2]:#x}\t{r[3]}\t{r[4]}\t{r[5]:08x}\t{r[6]}\t{r[7]}\n')
    with open(REPORT, 'w') as f:
        f.write('file\taddr\toffset\ttype\tsymbol\texe_target\tcheck\tdetail\n')
        for r in sorted(rows):
            f.write(f'{r[0]}\t{r[1]:08x}\t{r[2]:#x}\t{r[3]}\t{r[4]}\t{r[5]:08x}\t{r[6]}\t{r[7]}\n')
        for src, e in errors: f.write(f'{src}\t\t\t\t\t\tERROR\t{e}\n')
    kinds = collections.Counter(r[6] for r in rows)
    print(f'{len(refs)} references in {len(set(r[0] for r in refs))} files; checked by: {dict(stats)}; '
          f'{unchecked} functions not 100% now (skipped), {len(errors)} files with errors')
    print(f'suspects: {len(rows)} {dict(kinds)} -> {REPORT}')
    print(f'placeholder names (no error, a linker needs an address for each): {len(weak)} -> {NAMES}')
    return 1 if rows else 0


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('files', nargs='*')
    ap.add_argument('--all', action='store_true')
    ap.add_argument('--report', action='store_true')
    ap.add_argument('--per', type=int, default=30)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--limit', type=int)
    a = ap.parse_args()
    if a.all or a.files:
        files = all_match_files() if a.all else [os.path.abspath(f) for f in a.files]
        if a.limit: files = files[:a.limit]
        run_compile(files, min(a.per, 30), max(a.jobs, 1))
    elif not a.report:
        ap.error('give files, --all or --report')
    return report()


if __name__ == '__main__':
    sys.exit(main())
