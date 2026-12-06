#!/usr/bin/env python3
"""merge_redo.py - put redo-pass specs back into their original batch files.

Usage: python3 -I tools/structs/merge_redo.py <wave dir> [--write] [--only batch_NNN]
--only: merge just that redo file. ALWAYS use it for a later redo in a wave that was already merged: without it every
redo/*.tsv is re-applied and old (pre-review) specs come back (happened 2026-12-05, caught and reverted).
For every class with a struct line in <wave dir>/redo/*.tsv: its struct/field lines and its method lines (methods whose
address belongs to that class's functions) are removed from the original <wave dir>/batch_NNN.tsv and the redo lines
are appended there, so ApplyStructs (which reads <wave dir>/*.tsv only) sees one spec per class. Dry run without --write.
"""
import csv, glob, os, sys
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))

def main():
    wd, write = sys.argv[1], '--write' in sys.argv
    owner = {}   # function address -> class
    for r in csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t'):
        if '::' in r['name']:
            owner[r['address'].lower()] = r['name'].rsplit('::', 1)[0]
    redo = {}    # class -> lines
    only = sys.argv[sys.argv.index('--only') + 1] if '--only' in sys.argv else None
    for fn in sorted(glob.glob(os.path.join(wd, 'redo', (only + '.tsv') if only else '*.tsv'))):
        cur = None
        for l in open(fn, encoding='utf-8'):
            p = l.rstrip('\n').split('\t')
            if p[0] in ('struct', 'field') and len(p) > 2:
                cur = p[1]; redo.setdefault(cur, []).append(l.rstrip('\n'))
            elif p[0] == 'method' and len(p) > 2:
                c = owner.get(p[1].lower(), cur)
                if c: redo.setdefault(c, []).append(l.rstrip('\n'))
    # BASE GUARD: a class that other classes derive from must not grow in a redo (derived fields above the old size
    # would then fall "inside the base" and be dropped). For such a class keep the old size and drop redo fields at
    # or above it; they are reported for a manual check.
    derived = {}
    for r in csv.DictReader(open(os.path.join(ROOT, 'src/class_hierarchy.tsv')), delimiter='\t'):
        for b in r['direct_bases'].split(';'):
            if b: derived.setdefault(b.split('@')[0], set()).add(r['class'])
    bases = set(derived)
    # fields of every spec'd class (all waves) -> to see whether a derived class really uses the range a base would take
    all_fields = {}
    for fn in glob.glob(os.path.join(ROOT, 'tools/structs/layer1/wave_*/batch_*.tsv')):
        for l in open(fn, encoding='utf-8'):
            p = l.split('\t')
            if p[0] == 'field' and len(p) > 2:
                try: all_fields.setdefault(p[1], []).append(int(p[2], 16))
                except ValueError: pass
    def derived_use(c, lo, hi):
        todo, seen, hits = list(derived.get(c, ())), set(), []
        while todo:
            d = todo.pop()
            if d in seen: continue
            seen.add(d); todo.extend(derived.get(d, ()))
            hits += [f'{d}+{o:#x}' for o in all_fields.get(d, []) if lo <= o < hi]
        return hits
    old_size = {}
    for fn in glob.glob(os.path.join(wd, 'batch_*.tsv')):
        for l in open(fn, encoding='utf-8'):
            p = l.split('\t')
            if p[0] == 'struct' and len(p) > 2: old_size[p[1]] = int(p[2], 16)
    for c, ls in redo.items():
        if c not in bases or c not in old_size: continue
        st = [l for l in ls if l.startswith('struct\t')]
        if not st or int(st[0].split('\t')[2], 16) <= old_size[c]: continue
        clash = derived_use(c, old_size[c], int(st[0].split('\t')[2], 16))
        if not clash:
            print(f'grow ok {c}: {old_size[c]:#x} -> {st[0].split(chr(9))[2]} (no derived class uses that range)'); continue
        print(f'   clash: {" ".join(clash[:8])}')
        cut = [l for l in ls if l.startswith('field\t') and int(l.split('\t')[2], 16) >= old_size[c]]
        print(f'GUARD {c}: is a base; redo grew it {st[0].split(chr(9))[2]} > old {old_size[c]:#x}; '
              f'kept old size, dropped {len(cut)} fields: {" ".join(l.split(chr(9))[2] for l in cut[:12])}')
        p = st[0].split('\t'); p[2] = f'{old_size[c]:#x}'; p[4:] = [(p[4] if len(p) > 4 else '') + ' [base guard: size kept]']
        redo[c] = ['\t'.join(p) if l is st[0] else l for l in ls if l not in cut]
    for fn in sorted(glob.glob(os.path.join(wd, 'batch_*.tsv'))):
        lines = open(fn, encoding='utf-8').read().splitlines()
        here = {l.split('\t')[1] for l in lines if l.startswith('struct\t')} & set(redo)
        if not here: continue
        keep = []
        for l in lines:
            p = l.split('\t')
            if p[0] in ('struct', 'field') and len(p) > 1 and p[1] in here: continue
            if p[0] == 'method' and len(p) > 1 and owner.get(p[1].lower()) in here: continue
            keep.append(l)
        keep.append('# --- redo pass (field_usage fix) ---')
        for c in sorted(here): keep.extend(redo[c])
        print(f'{os.path.basename(fn)}: replaced {", ".join(sorted(here))}')
        if write: open(fn, 'w').write('\n'.join(keep) + '\n')

if __name__ == '__main__':
    main()
