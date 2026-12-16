#!/usr/bin/env python3
"""make_near.py - queue the in-scope near-misses (an existing matched/ file scoring lo..99.9%) into batches.

Usage: python3 -I tools/match/make_near.py <prefix> <min score> <per batch>      e.g.  near 90 3
Writes matched/batches/<prefix>.tsv (batch, address, name, size, like the other queues). Score = the best file
per address in matched/status.tsv; an address that has any 100% file is skipped. Skips out-of-scope (Havok,
library) names and non-first copies of duplicate groups. Order: highest score first, then smallest, then address.
Run progress.py first so status.tsv is current.
"""
import csv, os, sys
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
from compare import ROOT                    # noqa: E402
from progress import in_scope               # noqa: E402

def main():
    prefix, lo, per = sys.argv[1], float(sys.argv[2]), int(sys.argv[3])
    dup = {}
    for r in csv.DictReader(open(os.path.join(ROOT, 'src/dup_groups.tsv')), delimiter='\t'):
        dup.setdefault(r['group'], []).append(r['address'].lower())
    nonfirst = {a for g in dup.values() for a in sorted(g)[1:]}
    best = {}
    for r in csv.DictReader(open(os.path.join(ROOT, 'matched/status.tsv')), delimiter='\t'):
        a = r['address'].lower()
        best[a] = max(best.get(a, -1.0), float(r['score'] or 0))
    funcs = {r['address'].lower(): r for r in
             csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t')}
    rows = [(s, funcs[a]) for a, s in best.items()
            if lo <= s < 100 and a in funcs and a not in nonfirst and in_scope(funcs[a]['name'])]
    rows.sort(key=lambda t: (-t[0], int(t[1]['size']), t[1]['address']))
    out = os.path.join(ROOT, f'matched/batches/{prefix}.tsv')
    with open(out, 'w') as f:
        f.write('batch\taddress\tname\tsize\n')
        for i, (s, r) in enumerate(rows):
            f.write(f'{prefix}_{i // per + 1:03d}\t{r["address"].lower()}\t{r["name"]}\t{r["size"]}\n')
    print(f'{len(rows)} near-misses ({lo}-99.9%) -> {(len(rows) + per - 1) // per} batches in {out}')

if __name__ == '__main__':
    main()
