#!/usr/bin/env python3
"""find_gaps.py - classes whose spec misses offsets that field_usage.py now sees (redo candidates).

Usage: python3 -I tools/structs/find_gaps.py <wave dir> [min uncovered offsets, default 8] [--lists]
For every class with a struct line in <wave dir>/*.tsv: offsets used by its methods (field_usage.py), at or above
its base size, that no listed field covers. Prints the classes with at least <min> such offsets, worst first.
--lists also writes <wave dir>/redo/batch_NNN.list (same format as make_wave.py lists, plus the uncovered offsets)
for a redo pass; the agent output then goes to <wave dir>/redo/batch_NNN.tsv and REPLACES the class in the original.
"""
import glob, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import field_usage as fu  # noqa: E402

SIZES = {'int': 4, 'uint': 4, 'Handle': 4, 'short': 2, 'ushort': 2, 'byte': 1, 'char': 1, 'bool': 1, 'float': 4,
         'double': 8, 'void*': 4}

def tsize(t, known):
    m = re.fullmatch(r'(.+)\[(0x[0-9a-fA-F]+|\d+)\]', t)
    if m:
        return int(m.group(2), 0) * tsize(m.group(1), known)
    return SIZES.get(t, 4 if t.endswith('*') else known.get(t, 4))

def main():
    wd = sys.argv[1]
    nums = [a for a in sys.argv[2:] if a.isdigit()]
    need = int(nums[0]) if nums else 8
    known, structs, fields = {}, {}, {}
    for fn in glob.glob(os.path.join(ROOT, 'tools/structs/*.tsv')) + \
              glob.glob(os.path.join(ROOT, 'tools/structs/layer1/wave_*/*.tsv')):
        for l in open(fn, encoding='utf-8', errors='replace'):
            p = l.rstrip('\n').split('\t')
            if p[0] == 'struct' and len(p) >= 4:
                try: known.setdefault(p[1], int(p[2], 16))
                except ValueError: pass
    for fn in sorted(glob.glob(os.path.join(wd, '*.tsv'))):
        for l in open(fn, encoding='utf-8', errors='replace'):
            p = l.rstrip('\n').split('\t')
            if p[0] == 'struct' and len(p) >= 4:
                structs[p[1]] = (p[3], os.path.basename(fn))
            elif p[0] == 'field' and len(p) >= 5:
                try: fields.setdefault(p[1], []).append((int(p[2], 16), tsize(p[3], known)))
                except ValueError: pass
    funcs = fu.load(os.path.join(ROOT, 'src'))
    real = {}   # misfiled ctor/dtor -> the class it really builds (tools/structs/ctor_index.py)
    ci = os.path.join(ROOT, 'src/ctor_index.tsv')
    if os.path.exists(ci):
        for l in open(ci).read().splitlines()[1:]:
            p = l.split('\t'); real[p[0]] = p[2]
    by_class = {}
    for (addr, name), lines in funcs.items():
        c = real.get(addr, name.rsplit('::', 1)[0])
        if c in structs:
            by_class.setdefault(c, set()).update(o for o, _, _ in fu.usage(lines))
    gaps = []
    for c, offs in by_class.items():
        base = structs[c][0]
        bsize = known.get(base, 0) if base != '-' else 0
        cover = fields.get(c, [])
        miss = sorted(o for o in offs if o >= bsize and not any(s <= o < s + n for s, n in cover))
        if len(miss) >= need:
            gaps.append((len(miss), c, structs[c][1], miss))
    gaps.sort(reverse=True)
    for n, c, fn, miss in gaps:
        print(f'{n:4d}  {c}  ({fn})  first: {" ".join(hex(o) for o in miss[:8])}')
    print(f'{len(gaps)} classes with >= {need} uncovered offsets')
    if '--lists' in sys.argv:
        rd = os.path.join(wd, 'redo')
        os.makedirs(rd, exist_ok=True)
        for i in range(0, len(gaps), 5):
            k = i // 5 + 1
            with open(os.path.join(rd, f'batch_{k:03d}.list'), 'w') as f:
                f.write(f'# REDO batch {k:03d}: these classes already have a spec in ../{"{batch}"}.tsv that MISSES offsets\n'
                        f'# (the helper had a bug). Write a COMPLETE new spec for each class (it replaces the old one).\n'
                        f'# Output: {os.path.relpath(rd, ROOT)}/batch_{k:03d}.tsv\n')
                for n, c, fn, miss in gaps[i:i + 5]:
                    base = structs[c][0]
                    f.write(f'class {c}\told spec in {os.path.relpath(wd, ROOT)}/{fn}\tbase: {base} '
                            f'(size {known.get(base, 0):#x})\n')
                    f.write(f'  uncovered offsets ({n}): {" ".join(hex(o) for o in miss[:60])}{" ..." if n > 60 else ""}\n')
        print(f'wrote {(len(gaps) + 4) // 5} redo lists in {rd}')

if __name__ == '__main__':
    main()
