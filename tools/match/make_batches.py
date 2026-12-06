#!/usr/bin/env python3
"""make_batches.py - queue unmatched in-scope functions of a size range into batches for agents.

Usage: python3 -I tools/match/make_batches.py <prefix> <min size> <max size> <per batch>
Writes matched/batches/<prefix>.tsv (batch, address, name, size). Skips: out of scope, linker thunks,
non-first copies of duplicate groups, and anything already with a file in matched/ (status.tsv).
Order: smallest first, then address.
"""
import csv, glob, os, sys
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
from compare import ROOT                    # noqa: E402
from progress import in_scope, is_thunk     # noqa: E402

def main():
    prefix, lo, hi, per = sys.argv[1], int(sys.argv[2]), int(sys.argv[3]), int(sys.argv[4])
    dup = {}
    for r in csv.DictReader(open(os.path.join(ROOT, 'src/dup_groups.tsv')), delimiter='\t'):
        dup.setdefault(r['group'], []).append(r['address'].lower())
    nonfirst = {a for g in dup.values() for a in sorted(g)[1:]}
    done = {r['address'] for r in csv.DictReader(open(os.path.join(ROOT, 'matched/status.tsv')), delimiter='\t')}
    done |= {os.path.basename(f)[:8] for f in glob.glob(os.path.join(ROOT, 'matched/*.c*'))}
    rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t')
            if lo <= int(r['size']) <= hi and in_scope(r['name']) and r['address'].lower() not in nonfirst
            and r['address'].lower() not in done and not is_thunk(r)]
    rows.sort(key=lambda r: (int(r['size']), r['address']))
    out = os.path.join(ROOT, f'matched/batches/{prefix}.tsv')
    with open(out, 'w') as f:
        f.write('batch\taddress\tname\tsize\n')
        for i, r in enumerate(rows):
            f.write(f'{prefix}_{i // per + 1:03d}\t{r["address"].lower()}\t{r["name"]}\t{r["size"]}\n')
    print(f'{len(rows)} functions -> {(len(rows) + per - 1) // per} batches in {out}')

if __name__ == '__main__':
    main()
