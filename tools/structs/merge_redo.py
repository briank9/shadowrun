#!/usr/bin/env python3
"""merge_redo.py - put redo-pass specs back into their original batch files.

Usage: python3 -I tools/structs/merge_redo.py <wave dir> [--write]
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
    for fn in sorted(glob.glob(os.path.join(wd, 'redo', '*.tsv'))):
        cur = None
        for l in open(fn, encoding='utf-8'):
            p = l.rstrip('\n').split('\t')
            if p[0] in ('struct', 'field') and len(p) > 2:
                cur = p[1]; redo.setdefault(cur, []).append(l.rstrip('\n'))
            elif p[0] == 'method' and len(p) > 2:
                c = owner.get(p[1].lower(), cur)
                if c: redo.setdefault(c, []).append(l.rstrip('\n'))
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
