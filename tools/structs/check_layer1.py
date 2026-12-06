#!/usr/bin/env python3
"""check_layer1.py - sanity-check Haiku struct layer-1 outputs before they go into Ghidra.

Usage: python3 -I tools/structs/check_layer1.py <wave dir> [--fix]
Checks every batch_NNN.tsv against its batch_NNN.list and src/class_hierarchy.tsv:
  - format (tabs, hex numbers, known types), classes not in the list, classes in the list but missing;
  - base column = first direct base from the hierarchy (with --fix: corrected in place);
  - fields below the base's known size or overlapping each other (with --fix: dropped, reported);
  - struct size smaller than the last field end (with --fix: grown).
Exit status 1 if a file is unusable (no struct lines at all).
"""
import csv, glob, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
SIZES = {'int': 4, 'uint': 4, 'Handle': 4, 'short': 2, 'ushort': 2, 'byte': 1, 'char': 1, 'bool': 1, 'float': 4,
         'double': 8, 'void*': 4}

def known_sizes():
    out = {}
    for fn in glob.glob(os.path.join(ROOT, 'tools/structs/*.tsv')) + \
              glob.glob(os.path.join(ROOT, 'tools/structs/layer1/wave_*/*.tsv')):
        for l in open(fn, encoding='utf-8', errors='replace'):
            p = l.rstrip('\n').split('\t')
            if p[0] == 'struct' and len(p) >= 3:
                try: out.setdefault(p[1], int(p[2], 16))
                except ValueError: pass
    return out

def main():
    wd, fix = sys.argv[1], '--fix' in sys.argv
    hier = {r['class']: r for r in csv.DictReader(open(os.path.join(ROOT, 'src/class_hierarchy.tsv')), delimiter='\t')}
    sizes = known_sizes()
    total = {'classes': 0, 'fields': 0, 'named': 0, 'dropped': 0, 'missing': 0}
    unusable = False
    for lst in sorted(glob.glob(os.path.join(wd, 'batch_*.list'))):
        want = [l.split('\t')[0][6:] for l in open(lst) if l.startswith('class ')]
        tsv = lst[:-5] + '.tsv'
        if not os.path.exists(tsv):
            print(f'{os.path.basename(tsv)}: MISSING ({len(want)} classes)'); total['missing'] += len(want); continue
        lines = open(tsv, encoding='utf-8', errors='replace').read().splitlines()
        out, notes = [], []
        structs = {}
        fields = {}
        for l in lines:
            p = l.split('\t')
            if not l.strip() or l.startswith('#'):
                out.append(l); continue
            if p[0] == 'struct' and len(p) >= 4 and re.fullmatch(r'0x[0-9a-fA-F]+', p[2]):
                c = p[1]
                # primary base = the direct base at offset 0x0 (MSVC lays it out first), not the first one listed
                bases = [b.split('@') for b in (hier.get(c, {}).get('direct_bases') or '').split(';') if b]
                at0 = [n for n, *o in bases if o and int(o[0], 16) == 0]
                first = at0[0] if at0 else (bases[0][0] if bases else '-')
                if c in hier and p[3] != first:
                    notes.append(f'{c}: base {p[3]} -> {first}'); p[3] = first
                structs[c] = p; out.append(p); continue
            if p[0] == 'field' and len(p) >= 5 and re.fullmatch(r'0x[0-9a-fA-F]+', p[2]):
                fields.setdefault(p[1], []).append(p); out.append(p); continue
            if p[0] in ('method', 'label') and len(p) >= 3 and re.fullmatch(r'[0-9a-fA-F]{8}', p[1]):
                out.append(p); continue
            notes.append(f'bad line dropped: {l[:80]}'); total['dropped'] += 1
        # per-class field checks
        drop = set()
        for c, fs in fields.items():
            if c not in structs:
                notes.append(f'{c}: fields without struct line, dropped'); drop.update(map(id, fs)); continue
            base = structs[c][3]
            bsize = sizes.get(base, 0) if base != '-' else 0
            end = 0
            for f in sorted(fs, key=lambda f: int(f[2], 16)):
                off = int(f[2], 16)
                am = re.fullmatch(r'(.+)\[(0x[0-9a-fA-F]+|\d+)\]', f[3])
                el, n = (am.group(1), int(am.group(2), 0)) if am else (f[3], 1)
                sz = n * SIZES.get(el, 4 if el.endswith('*') else sizes.get(el, 4))
                if off < bsize:
                    notes.append(f'{c} +{f[2]} inside base {base} (size {bsize:#x}), dropped'); drop.add(id(f)); continue
                if off < end:
                    notes.append(f'{c} +{f[2]} overlaps previous field, dropped'); drop.add(id(f)); continue
                end = off + sz
                total['fields'] += 1
                if not re.fullmatch(r'(field|flag|byte|ptr|h|val)_?[0-9a-fA-F]+', f[4]): total['named'] += 1
            if end > int(structs[c][2], 16):
                notes.append(f'{c}: size {structs[c][2]} < last field end {end:#x}, grown'); structs[c][2] = f'{end:#x}'
        total['dropped'] += len(drop)
        missing = [c for c in want if c not in structs]
        extra = [c for c in structs if c not in want]
        total['classes'] += len([c for c in structs if c in want]); total['missing'] += len(missing)
        if not structs: unusable = True
        msg = f'{os.path.basename(tsv)}: {len(structs)} structs'
        if missing: msg += f', missing {len(missing)}: {" ".join(missing)}'
        if extra: msg += f', extra (not in list): {" ".join(extra)}'
        print(msg)
        for n in notes: print('   ', n)
        if fix:
            with open(tsv, 'w') as f:
                for p in out:
                    if isinstance(p, list):
                        if id(p) in drop: continue
                        f.write('\t'.join(p) + '\n')
                    else:
                        f.write(p + '\n')
    print(f'TOTAL: {total["classes"]} classes, {total["fields"]} fields ({total["named"]} named), '
          f'{total["dropped"]} lines dropped, {total["missing"]} classes missing')
    sys.exit(1 if unusable else 0)

if __name__ == '__main__':
    main()
