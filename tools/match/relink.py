#!/usr/bin/env python3
"""relink.py - put OUR compiled code into a COPY of the exe, at new addresses, and check the result (NOTES.md item 6).

For every matched function in an address range: compile it, place the bytes from the .obj in a new section `.srcode`,
resolve each reference to the address the original uses (or to our copy, if that function was moved too), and overwrite
the start of the original with a `jmp` to ours. Old bodies are filled with int3 when nothing else points inside them, so
a leftover use of the old code crashes instead of passing unnoticed. The exe is ASLR-enabled: a full new base relocation
table goes in `.srreloc`. The (now invalid) signature is dropped. bin/Shadowrun.exe is only read.

  python3 -I tools/match/relink.py 004338e0 0043942e --out <file.exe> [--jobs 2] [--skip 004348d0,004349d0]
      --skip leaves functions as they are, e.g. ones a mod patches in the middle at run time
      --count adds a call counter per function; <out>.counters.tsv lists address, counter RVA, name
  python3 -I tools/match/relink.py --control --out <file.exe>      same file changes, no code moved (to tell problems
                                                                   of the patching itself from problems of our code)
"""
import argparse, bisect, hashlib, os, pickle, re, shutil, struct, sys, time, uuid
from concurrent.futures import ThreadPoolExecutor
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import refcheck as rc                                                   # noqa: E402
from check import parse, EXE                                            # noqa: E402
from pecoff import PE, COFF                                             # noqa: E402
from sink import score_obj, compile_many                                # noqa: E402
import cl2005                                                           # noqa: E402

CACHE = os.path.join(rc.SCRATCH, 'relink_cache')
al = lambda x, a: (x + a - 1) & ~(a - 1)


def code_hash(data):
    """hash of a source without its description lines, so that documenting a function does not force a new compile"""
    return hashlib.sha1(re.sub(rb'(?m)^// (DOES|NAME|SEEN):[^\n]*\n', b'', data)).hexdigest()[:16]


def match_files():
    """files marked MATCH, plus those that score 100% in status.tsv without the usual STATUS line (each is re-scored anyway)"""
    out = set(rc.all_match_files()); t = os.path.join(rc.ROOT, 'matched', 'status.tsv')
    if os.path.exists(t):
        with open(t, errors='replace') as f:
            for c in (l.rstrip('\n').split('\t') for l in f):
                if len(c) > 4 and c[4] == '100.0': out.add(os.path.join(rc.ROOT, *c[0].split('/')))
    return sorted(p for p in out if os.path.exists(p))


def compile_range(files, want, exe, jobs, per=30, budget=0):
    """-> {va: (bytes from our .obj, {offset: reloc type})}"""
    os.makedirs(CACHE, exist_ok=True)
    cp = lambda p: os.path.join(CACHE, f'{os.path.basename(p)}.{code_hash(open(p, "rb").read())}.pkl')
    todo = [p for p in files if not os.path.exists(cp(p))] if jobs else []; t0 = time.time()
    groups = {}
    for p in todo: groups.setdefault(parse(p)[1], []).append(p)
    chunks = [(fl, g[i:i + per]) for fl, g in groups.items() for i in range(0, len(g), per)]
    work = os.path.join(rc.SCRATCH, 'relink_work_' + uuid.uuid4().hex[:6]); os.makedirs(work)

    def do(arg):
        fl, chunk = arg
        if budget and time.time() - t0 > budget: return
        d = os.path.join(work, uuid.uuid4().hex[:8]); os.makedirs(d)
        cs = [shutil.copy(p, os.path.join(d, os.path.basename(p))) for p in chunk]
        objs = compile_many(cs, fl.split(), max(cl2005.TIMEOUT, 20 * len(cs) + 60))
        for p, c in zip(chunk, cs):
            if not objs.get(c): print('COMPILE FAILED', p); continue
            coff, res, funcs = COFF(objs[c]), {}, parse(c)[0]
            for va, sc, sym, _, _ in score_obj(objs[c], [v for v, _ in funcs], exe.pe, exe.table):
                w = dict(funcs).get(va)
                if w and w in coff.symbols: sym = w
                if sc == 100.0 and sym:
                    b, rel = coff.func_bytes(sym); res[va] = (b, {o: t for o, (t, _) in rel.items()})
            with open(cp(p), 'wb') as f: pickle.dump(res, f)
    try:
        if chunks:
            with ThreadPoolExecutor(jobs) as ex: list(ex.map(do, chunks))
    finally:
        shutil.rmtree(work, ignore_errors=True)
    out = {}
    for p in files:
        if os.path.exists(cp(p)):
            out.update({v: r for v, r in pickle.load(open(cp(p), 'rb')).items() if v in want})
    return out


def interior_refs(pe, spans):
    """{function: lowest offset} that something OUTSIDE it points into (catch blocks, shared tails): the old body must stay"""
    import bisect, re
    keys = [a for a, _ in spans]; hit = {}
    def test(src, tgt):
        i = bisect.bisect_right(keys, tgt) - 1
        if i >= 0 and spans[i][0] < tgt < spans[i][0] + spans[i][1] and not spans[i][0] <= src < spans[i][0] + spans[i][1]:
            hit[spans[i][0]] = min(hit.get(spans[i][0], 1 << 30), tgt - spans[i][0])
    for r in pe.relocs: test(pe.image_base + r, struct.unpack_from('<I', pe.data, pe.rva_to_off(r))[0])
    _, rva, vs, raw, rs = pe.sections[0]
    t, base, lo, hi = pe.data[raw:raw + min(vs, rs)], pe.image_base + rva, keys[0], spans[-1][0] + spans[-1][1]
    for m in re.finditer(rb'(?=([\xE8\xE9]|\x0F[\x80-\x8F]))', t):      # every possible call/jmp/jcc rel32
        i = m.start(); k = i + len(m.group(1))
        if k + 4 > len(t): break
        tgt = base + k + 4 + struct.unpack_from('<i', t, k)[0]
        if lo <= tgt < hi: test(base + i, tgt)
    for n, (a, sz) in enumerate(spans):                              # short jumps into it from up to 130 bytes around
        for x in list(range(a - 130, a)) + list(range(a + sz, a + sz + 130)):
            o = x - base
            if 0 <= o < len(t) - 1 and (t[o] == 0xEB or t[o] & 0xF0 == 0x70 or 0xE0 <= t[o] <= 0xE3):
                test(x, x + 2 + struct.unpack_from('<b', t, o + 1)[0])
    return hit


def reloc_table(rvas):
    pages = {}
    for r in sorted(rvas): pages.setdefault(r & ~0xfff, []).append(0x3000 | (r & 0xfff))
    out = b''
    parts = []
    for pg, es in sorted(pages.items()):
        if len(es) & 1: es.append(0)
        parts.append(struct.pack('<II', pg, 8 + 2 * len(es)) + struct.pack(f'<{len(es)}H', *es))
    return out.join(parts)


def pe_checksum(d, off):
    d = bytes(d[:off]) + b'\0\0\0\0' + bytes(d[off + 4:])
    s = sum(struct.unpack(f'<{(len(d) + 1) // 2}H', d + b'\0' * (len(d) & 1)))
    while s >> 16: s = (s & 0xffff) + (s >> 16)
    return s + len(d)


STUB = 6      # --count: `inc dword [counter]` right in front of each moved function; it falls through into it


def build(exe, code, out, count=False):
    pe = exe.pe; d = bytearray(pe.data); base = pe.image_base
    pos = struct.unpack_from('<I', d, 0x3c)[0]; opt = pos + 24
    nsec, optsz = struct.unpack_from('<H', d, pos + 6)[0], struct.unpack_from('<H', d, pos + 20)[0]
    cert, clen = struct.unpack_from('<II', d, opt + 96 + 32)          # drop the signature (always the file's tail)
    if clen: assert al(cert + clen, 8) >= len(d); del d[cert:]; struct.pack_into('<II', d, opt + 96 + 32, 0, 0)
    new_rva = al(struct.unpack_from('<I', d, opt + 56)[0], 0x1000)
    relocs = set(pe.relocs); size_of = dict(exe.starts)
    pre = 16 if count else 0; lead = STUB if count else 0
    place, cur, kept, short, left = {}, new_rva + pre, [], [], {}
    heads = interior_refs(pe, [(v, max(size_of[v], 5)) for v in sorted(code)]) if code else {}
    for va in sorted(code):
        b = code[va][0]; e = pe.func_bytes(va, len(b))[0]
        fields = {o + k for o in code[va][1] for k in range(4)}
        n = len(b)                                                   # full .obj length incl. jump tables, if the exe agrees
        if any(b[i] != e[i] for i in range(n) if i not in fields): n = size_of[va]
        why = ('bytes' if any(b[i] != e[i] for i in range(min(n, len(b))) if i not in fields) or n > len(b) else
               'reloc type' if any(t not in ('DIR32', 'REL32') for o, t in code[va][1].items() if o + 4 <= n) else
               'base reloc' if any(t == 'DIR32' and va - base + o not in relocs for o, t in code[va][1].items() if o + 4 <= n) else
               'head' if heads.get(va, 9) < 5 else None)
        if why: left[why] = left.get(why, 0) + 1; continue
        room = e[:5] if n >= 5 else pe.func_bytes(va, 5)[0]
        if n < 5 and any(x not in (0xCC, 0x90) for x in room[n:]): short.append(va); continue
        if place and va < last_end: left['overlap'] = left.get('overlap', 0) + 1; continue
        place[va] = (cur, n); last_end = va + n; cur = al(cur + n, 16) + pre
    spans = [(va, place[va][1]) for va in sorted(place)]
    def remap(t):
        i = exe.bisect(keys, t) - 1
        if i < 0 or t >= keys[i] + place[keys[i]][1]: return t
        return base + place[keys[i]][0] + t - keys[i] - (lead if t == keys[i] else 0)
    keys = [a for a, _ in spans]
    slot = {a: i for i, a in enumerate(keys)}; ctr = al(cur, 0x1000); end_rva = ctr + (4 * len(spans) if count else 0)
    blob = bytearray(b'\xCC' * al(max((end_rva if count else cur) - new_rva, 1), 0x1000)); inside = interior_refs(pe, spans) if spans else set()
    for va, n in spans:
        b, rel = code[va]; at = place[va][0]; o0 = at - new_rva; e = pe.func_bytes(va, n)[0]
        blob[o0:o0 + n] = b[:n]
        if count:
            c = ctr + 4 * slot[va]; blob[o0 - 6:o0] = b'\xFF\x05' + struct.pack('<I', base + c)
            blob[c - new_rva:c - new_rva + 4] = b'\0' * 4; relocs.add(at - 4)
        for off, typ in rel.items():
            if off + 4 > n: continue
            if typ == 'DIR32':
                assert va - base + off in pe.relocs, f'{va:08x}+{off:x} no base reloc'
                struct.pack_into('<I', blob, o0 + off, remap(struct.unpack_from('<I', e, off)[0])); relocs.add(at + off)
            elif typ == 'REL32':
                t = remap((va + off + 4 + struct.unpack_from('<i', e, off)[0]) & 0xffffffff)
                struct.pack_into('<i', blob, o0 + off, t - (base + at + off + 4))
            else: raise SystemExit(f'{va:08x}: reloc {typ}')
        f = pe.rva_to_off(va - base); end = max(n, 5)
        if va in inside: kept.append(va); end = 5
        if va in inside and inside[va] < 5: raise SystemExit(f'{va:08x}: head in use')
        d[f:f + end] = b'\xE9' + struct.pack('<i', at - lead - (va - base) - 5) + b'\xCC' * (end - 5)
        relocs -= set(range(va - base - 3, va - base + end))
    rt = reloc_table(relocs)
    def add(name, data, flags):
        nonlocal nsec
        h = opt + optsz + 40 * nsec; assert not any(d[h:h + 40]), 'no header room'
        rva = al(struct.unpack_from('<I', d, opt + 56)[0], 0x1000); d.extend(b'\0' * (al(len(d), 0x1000) - len(d)))
        raw = len(d); d.extend(data + b'\0' * (al(len(data), 0x1000) - len(data)))
        struct.pack_into('<8sIIIIIIHHI', d, h, name, len(data), rva, al(len(data), 0x1000), raw, 0, 0, 0, 0, flags)
        nsec += 1; struct.pack_into('<H', d, pos + 6, nsec); struct.pack_into('<I', d, opt + 56, al(rva + len(data), 0x1000))
        return rva
    if place: assert add(b'.srcode', bytes(blob), 0xE0000020 if count else 0x60000020) == new_rva
    r = add(b'.srreloc', rt, 0x42000040); struct.pack_into('<II', d, opt + 96 + 40, r, len(rt))
    struct.pack_into('<I', d, opt + 64, pe_checksum(d, opt + 64))
    with open(out, 'wb') as f: f.write(d)
    if count:
        with open(out + '.counters.tsv', 'w') as f:
            for i, va in enumerate(keys): f.write(f'{va:08x}\t{ctr + 4 * i:x}\t{exe.table[f"{va:08x}"][0]}\n')
    if left: print('left as original:', left)
    return place, kept, short


def load(path, delta):
    """what Windows does: map the sections at image_base + delta and apply the base relocations"""
    pe = PE(path); m = bytearray(max(al(r + max(v, s), 0x1000) for _, r, v, _, s in pe.sections))
    for _, r, v, p, s in pe.sections: m[r:r + min(s, len(pe.data) - p)] = pe.data[p:p + s]
    for r in pe.relocs: struct.pack_into('<I', m, r, (struct.unpack_from('<I', m, r)[0] + delta) & 0xffffffff)
    return pe, m


def verify(out, place, kept, code, lead=0):
    """independent of build(): load both files at two addresses and compare each function after undoing the move"""
    bad = refs = 0
    for delta in (0, 0x01230000):
        (o, om), (n, nm) = load(EXE, delta), load(out, delta); B = o.image_base + delta
        order = sorted((at, va - o.image_base, sz) for va, (at, sz) in place.items()); starts = [x[0] - lead for x in order]
        def back(t):
            i = bisect.bisect_right(starts, t) - 1
            if i < 0: return t
            at, rva, sz = order[i]
            return rva if t == at - lead else rva + t - at if at <= t < at + sz else t
        touched = bytearray(len(om)); keptset = set(kept)
        for va, (at, sz) in place.items():
            rva = va - o.image_base
            if nm[rva] != 0xE9 or rva + 5 + struct.unpack_from('<i', nm, rva + 1)[0] != at - lead: bad += 1; print('bad jump', hex(va)); continue
            e = 8 if va in keptset else max(sz, 5)      # 8: an address field cut in half by the jump loses its base reloc
            touched[rva:rva + e] = b'\1' * e
            mine, orig = bytearray(nm[at:at + sz]), om[rva:rva + sz]
            for off, typ in code[va][1].items():
                if off + 4 > sz: continue
                refs += 1; v = struct.unpack_from('<I', mine, off)[0]
                t = v - B if typ == 'DIR32' else (at + off + 4 + v) & 0xffffffff
                t = back(t)
                struct.pack_into('<I', mine, off, (t + B if typ == 'DIR32' else t - (rva + off + 4)) & 0xffffffff)
            if mine != orig: bad += 1; print('differs', hex(va))
        for _, r, v, _, s in o.sections[:-1]:                        # everything else unchanged (old .reloc is unused)
            if om[r:r + v] != nm[r:r + v]:
                x = [i for i in range(r, r + v) if om[i] != nm[i] and not touched[i]]
                if x: bad += 1; print('unexpected change at', [hex(i) for i in x[:5]], len(x))
    return bad, refs // 2


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('lo', nargs='?'); ap.add_argument('hi', nargs='?'); ap.add_argument('--out', required=True)
    ap.add_argument('--jobs', type=int, default=2); ap.add_argument('--control', action='store_true')
    ap.add_argument('--skip', default='', help='comma-separated addresses to leave alone, or @file with one per line')
    ap.add_argument('--compile-only', action='store_true', help='just fill the cache for this range')
    ap.add_argument('--cached', action='store_true', help='use only functions that are already in the cache')
    ap.add_argument('--budget-secs', type=int, default=0, help='stop starting compiles after this long')
    ap.add_argument('--count', action='store_true', help='count the calls of each moved function (test builds only)')
    a = ap.parse_args()
    if os.path.realpath(a.out) == os.path.realpath(EXE): raise SystemExit('refusing to overwrite the original exe')
    if not a.control and not (a.lo and a.hi): ap.error('give a range or --control')
    exe, code = rc.Exe(), {}
    if not a.control:
        lo, hi = int(a.lo, 16), int(a.hi, 16); sk = open(a.skip[1:]).read().replace('\n', ',') if a.skip.startswith('@') else a.skip
        skip = {int(x, 16) for x in sk.split(',') if x.strip()}
        want = {v for v, _ in exe.starts if lo <= v < hi} - skip
        files = [p for p in match_files() if any(v in want for v, _ in parse(p)[0])]
        code = compile_range(files, want, exe, 0 if a.cached else a.jobs, budget=a.budget_secs)
        print(f'{len(want)} functions in range, {len(code)} compiled at 100%', flush=True)
        if a.compile_only: return
    place, kept, short = build(exe, code, a.out, a.count)
    bad, refs = verify(a.out, place, kept, code, STUB if a.count else 0)
    print(f'moved {len(place)} functions, {sum(n for _, n in place.values())} bytes, {refs} references; '
          f'{len(kept)} keep their old body behind the jump (something points inside), {len(short)} too short for a jump')
    print('VERIFY ' + ('OK' if not bad else f'FAILED: {bad} problems')); sys.exit(bool(bad))


if __name__ == '__main__':
    main()
