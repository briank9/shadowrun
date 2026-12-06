#!/usr/bin/env python3
"""make_wave.py - build Haiku struct-layer-1 batches for ONE hierarchy depth (bases first).

Usage: python3 -I tools/structs/make_wave.py <depth>
       python3 -I tools/structs/make_wave.py phantom   -> wave_0p: bases that have NO RTTI record of their own
       (e.g. Connect::Node, IO::Cachable): no methods under their name, layout comes from derived ctors. Run after
       wave 0 and before wave 1.
Writes tools/structs/layer1/wave_<depth>/batch_NNN.list - one file per agent batch. Each lists the classes to do and,
for every base class, the struct line + size already known from earlier waves or hand specs, so the agent only adds
fields ABOVE the base size. Run wave d only after waves 0..d-1 are written (their .tsv outputs are read here).

Skipped: library classes (Havok/hk*, AK/Wwise, std, CRT), classes with no named methods, classes that already
have a spec in tools/structs/*.tsv (hand work wins).
"""
import csv, collections, glob, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
LIB = re.compile(r'^(hk|Havok::|AK::|Wwise::|std::|type_info|exception|bad_|Concurrency::|ATL::|CAtl|_)')
MAX_CLASSES, MAX_METHODS = 10, 150   # one batch = at most 10 classes or ~150 methods (one big class may exceed)

def spec_structs():
    """class -> (size, base, comment, file) from every spec written so far (hand specs + layer1 outputs)."""
    out = {}
    files = glob.glob(os.path.join(ROOT, 'tools/structs/*.tsv')) + \
            glob.glob(os.path.join(ROOT, 'tools/structs/layer1/wave_*/*.tsv'))
    for fn in files:
        for line in open(fn, encoding='utf-8', errors='replace'):
            p = line.rstrip('\n').split('\t')
            if p[0] == 'struct' and len(p) >= 4:
                out.setdefault(p[1], (p[2], p[3], p[4] if len(p) > 4 else '', os.path.relpath(fn, ROOT)))
    return out

def main():
    phantom = sys.argv[1] == 'phantom'
    depth = -1 if phantom else int(sys.argv[1])
    meth = collections.Counter()
    for r in csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t'):
        if '::' in r['name']:
            meth[r['name'].rsplit('::', 1)[0]] += 1
    rows = {r['class']: r for r in csv.DictReader(open(os.path.join(ROOT, 'src/class_hierarchy.tsv')), delimiter='\t')}
    hand = {c for fn in glob.glob(os.path.join(ROOT, 'tools/structs/*.tsv'))
            for c in (l.split('\t')[1] for l in open(fn) if l.startswith('struct\t'))}
    specs = spec_structs()
    hidden = collections.defaultdict(list)   # real class -> misfiled ctor/dtor addresses (src/ctor_index.tsv)
    ci = os.path.join(ROOT, 'src/ctor_index.tsv')
    if os.path.exists(ci):
        for r in csv.DictReader(open(ci), delimiter='\t'):
            hidden[r['real_class']].append(f"{r['address']} (filed as {r['name']})")

    derived = collections.defaultdict(list)
    for c, r in rows.items():
        for b in filter(None, r['direct_bases'].split(';')):
            derived[b.split('@')[0]].append(c)
    if phantom:
        todo = [b for b in derived if b not in rows and not LIB.match(b) and b not in hand]
        for b in todo:   # pseudo row: no known bases
            rows[b] = {'direct_bases': '', 'depth': '0'}
    else:
        todo = [c for c, r in rows.items() if int(r['depth']) == depth and not LIB.match(c) and meth[c] and c not in hand]
    # keep related classes together (same namespace / same base) so an agent sees siblings side by side
    todo.sort(key=lambda c: (rows[c]['direct_bases'], c))

    def base_lines(c, seen=None):
        """Lines describing the base chain of c (nearest first)."""
        seen = seen or set()
        out = []
        for b in filter(None, rows[c]['direct_bases'].split(';')):
            name, _, off = b.partition('@')
            if name in seen:
                continue
            seen.add(name)
            if name in specs:
                size, base, comment, fn = specs[name]
                out.append(f'  base {name} at {off}: SPEC size {size} (its base {base}) in {fn}')
            elif LIB.match(name):
                out.append(f'  base {name} at {off}: LIBRARY class, no spec - find its size from the ctor (first own field)')
            elif name in rows:
                out.append(f'  base {name} at {off}: no spec (no methods or not done) - find its size from the ctor')
            else:
                out.append(f'  base {name} at {off}: unknown class')
        return out

    batches, cur, curm = [], [], 0
    for c in todo:
        if cur and (len(cur) >= (5 if phantom else MAX_CLASSES) or curm + meth[c] > MAX_METHODS):
            batches.append(cur); cur, curm = [], 0
        cur.append(c); curm += meth[c]
    if cur:
        batches.append(cur)

    tag = '0p' if phantom else str(depth)
    wd = os.path.join(ROOT, f'tools/structs/layer1/wave_{tag}')
    os.makedirs(wd, exist_ok=True)
    for i, b in enumerate(batches, 1):
        with open(os.path.join(wd, f'batch_{i:03d}.list'), 'w') as f:
            f.write(f'# wave {tag} batch {i:03d}: {len(b)} classes. Output: tools/structs/layer1/wave_{tag}/batch_{i:03d}.tsv\n')
            for c in b:
                bases = rows[c]['direct_bases'] or '-'
                if phantom:
                    ds = derived[c]
                    f.write(f'class {c}\tPHANTOM (no RTTI, no methods of its own)\tderived classes ({len(ds)}): {", ".join(sorted(ds)[:8])}\n')
                    continue
                f.write(f'class {c}\t{meth[c]} methods\tdirect bases: {bases}\n')
                for l in base_lines(c):
                    f.write(l + '\n')
                if hidden[c]:
                    f.write(f'  HIDDEN ctor/dtor of this class under another name (read these too): {"; ".join(hidden[c][:6])}\n')
    print(f'wave {tag}: {len(todo)} classes, {sum(meth[c] for c in todo)} methods -> {len(batches)} batches in {wd}')

if __name__ == '__main__':
    main()
