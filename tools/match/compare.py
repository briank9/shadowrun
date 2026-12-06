#!/usr/bin/env python3
"""compare.py - score one compiled function (.obj) against the original in Shadowrun.exe, byte for byte.

Usage: python3 -I tools/match/compare.py <obj> <symbol> <address or exe function name> [--exe bin/Shadowrun.exe] [-v]
       python3 -I tools/match/compare.py <obj> --list            (function symbols in the .obj)
       python3 -I tools/match/compare.py --exe-func <address|name> (dump the original's bytes + reloc mask)

How bytes are compared:
  - Sites the .obj has a relocation for (DIR32 = absolute address, REL32 = call/jmp target) cannot be equal before
    linking, so those 4 bytes are masked on both sides. The exe side masks its own .reloc sites too (absolute addresses).
    A site that is an absolute address in the exe but NOT relocated in the .obj (or the reverse) counts as a mismatch.
  - Length must match; the score is matching bytes / max(len) (100.0 = byte-for-byte match apart from link-time fields).
  - The original's function size comes from src/Shadowrun_exe_functions.tsv (Ghidra's body size). Trailing int3/nop
    padding after the last instruction is trimmed on both sides.
Exit status 0 on a full match, 1 otherwise.
"""
import csv, os, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from pecoff import PE, COFF   # noqa: E402

def load_funcs():
    out = {}
    for r in csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t'):
        out[r['address'].lower()] = (r['name'], int(r['size']))
        out.setdefault(r['name'], (r['address'].lower(), int(r['size'])))
    return out

def find_orig(funcs, key):
    k = key.lower().removeprefix('0x')
    if k in funcs and isinstance(funcs[k][1], int) and len(k) == 8 and all(c in '0123456789abcdef' for c in k):
        return int(k, 16), funcs[k][1], funcs[k][0]
    if key in funcs:
        addr, size = funcs[key]
        return int(addr, 16), size, key
    raise SystemExit(f'function {key} not in src/Shadowrun_exe_functions.tsv')

NOPS = [bytes.fromhex(h) for h in ('66 2e 0f 1f 84 00 00 00 00 00', '2e 0f 1f 84 00 00 00 00 00', '66 0f 1f 84 00 00 00 00 00',
        '0f 1f 84 00 00 00 00 00', '0f 1f 80 00 00 00 00', '66 0f 1f 44 00 00', '0f 1f 44 00 00', '0f 1f 40 00',
        '0f 1f 00', '66 90', '8d 49 00', '8d a4 24 00 00 00 00', '8d 9b 00 00 00 00', '8b ff')]

def trim(b):
    """drop alignment padding after the last instruction: int3, nop and the usual multi-byte nops (MSVC/clang).
    Note: a function that really ends in one of these sequences would lose it on BOTH sides, so scores stay fair."""
    changed = True
    while changed and b:
        changed = False
        while b and b[-1] in (0xcc, 0x90):
            b = b[:-1]; changed = True
        for n in NOPS:
            if b.endswith(n):
                b = b[:-len(n)]; changed = True
    return b

def score(ob, orel, eb, emask):
    """-> (score 0-100, list of mismatching offsets)"""
    otype = {}                                        # byte offset -> reloc type covering it in the .obj
    for off, (t, _) in orel.items():
        for k in range(off, off + 4): otype[k] = t
    n = max(len(ob), len(eb))
    bad = []
    for i in range(n):
        if i >= len(ob) or i >= len(eb):
            bad.append(i); continue
        t = otype.get(i)
        if t == 'REL32':
            continue                                  # call/jmp target: fixed by the linker, never in .reloc
        if t is not None and i in emask:
            continue                                  # absolute address on both sides
        if (t is not None) != (i in emask) or ob[i] != eb[i]:
            bad.append(i)
    return 100.0 * (n - len(bad)) / n if n else 0.0, bad

def main():
    a = sys.argv[1:]
    exe = os.path.join(ROOT, 'bin/Shadowrun.exe')
    if '--exe' in a:
        i = a.index('--exe'); exe = a[i + 1]; del a[i:i + 2]
    verbose = '-v' in a
    a = [x for x in a if x != '-v']
    if a and a[0] == '--exe-func':
        va, size, name = find_orig(load_funcs(), a[1])
        b, m = PE(exe).func_bytes(va, size)
        print(f'{va:08x} {name} size {size}: {b.hex(" ")}')
        print('reloc-masked offsets:', sorted(m))
        return
    if len(a) >= 2 and a[1] == '--list':
        for s in COFF(a[0]).functions(): print(s)
        return
    if len(a) < 3:
        sys.exit(__doc__)
    obj, sym, key = a[:3]
    va, size, name = find_orig(load_funcs(), key)
    ob, orel = COFF(obj).func_bytes(sym)
    eb, emask = PE(exe).func_bytes(va, size)
    ob, eb = trim(ob), trim(eb)
    sc, bad = score(ob, orel, eb, emask)
    print(f'{sym} vs {va:08x} {name}: {sc:.1f}%  (obj {len(ob)} bytes, exe {len(eb)} bytes, {len(bad)} differ)')
    if verbose or bad:
        for i in bad[:40]:
            o = f'{ob[i]:02x}' if i < len(ob) else '--'
            e = f'{eb[i]:02x}' if i < len(eb) else '--'
            print(f'  +{i:#05x}  obj {o}  exe {e}{"  (obj reloc)" if any(r <= i < r + 4 for r in orel) else ""}'
                  f'{"  (exe reloc)" if i in emask else ""}')
    sys.exit(0 if not bad else 1)

if __name__ == '__main__':
    main()
