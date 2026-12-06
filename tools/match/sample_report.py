#!/usr/bin/env python3
"""sample_report.py - turn the timed sample into a per-size-bucket estimate for the whole game.

Uses VERIFIED scores from matched/status.tsv (run `progress.py --all` first) and the agents' logged seconds
(matched/log/sample_*.tsv, column 3; unreliable/shared timers are treated as missing and filled with the bucket median).
Scope counts = unique game functions (dup-group copies excluded) per bucket, as in progress.py.
"""
import csv, glob, os, statistics, sys
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from compare import ROOT                    # noqa: E402
from progress import in_scope, is_thunk     # noqa: E402

EDGES = [0, 16, 32, 64, 128, 256, 512, 1024, 2048, 10**9]
PAR = 15                                    # agents in parallel

def bucket(sz):
    for i in range(len(EDGES) - 1):
        if EDGES[i] <= sz < EDGES[i + 1]: return i

def main():
    sample = {r['address'].lower(): int(r['size']) for r in
              csv.DictReader(open(os.path.join(ROOT, 'matched/batches/sample.tsv')), delimiter='\t')}
    verified = {}
    for r in csv.DictReader(open(os.path.join(ROOT, 'matched/status.tsv')), delimiter='\t'):
        verified[r['address']] = max(verified.get(r['address'], 0.0), float(r['score']))
    secs = {}
    for f in glob.glob(os.path.join(ROOT, 'matched/log/sample_*.tsv')):
        for line in open(f):
            p = line.rstrip('\n').split('\t')
            if len(p) >= 3 and len(p[0]) == 8 and p[0].lower() in sample:
                try:
                    s = float(p[2])
                    if s > 0: secs[p[0].lower()] = s
                except ValueError:
                    pass
    dup = {}
    for r in csv.DictReader(open(os.path.join(ROOT, 'src/dup_groups.tsv')), delimiter='\t'):
        dup.setdefault(r['group'], []).append(r['address'].lower())
    nonfirst = {a for g in dup.values() for a in sorted(g)[1:]}
    scope = [r for r in csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t')
             if in_scope(r['name']) and not is_thunk(r) and r['address'].lower() not in nonfirst]
    counts = [0] * 9
    for r in scope: counts[bucket(int(r['size']))] += 1

    tot_t = tot_m = 0.0
    print(f'{"bucket":>12} {"tried":>5} {"match":>5} {"rate":>6} {"med s":>6} {"game fns":>8} {"exp. matches":>12} {"agent-h":>8}')
    for i in range(9):
        fs = [a for a, sz in sample.items() if bucket(sz) == i and a in verified]
        m = sum(verified[a] == 100.0 for a in fs)
        t = [secs[a] for a in fs if a in secs]
        med = statistics.median(t) if t else 0.0
        rate = m / len(fs) if fs else 0.0
        exp_m = rate * counts[i]
        hours = med * counts[i] / 3600
        tot_t += hours; tot_m += exp_m
        lab = f'{EDGES[i]}-{EDGES[i+1] if EDGES[i+1] < 10**9 else "+"}'
        print(f'{lab:>12} {len(fs):5} {m:5} {100*rate:5.0f}% {med:6.0f} {counts[i]:8} {exp_m:12.0f} {hours:8.1f}')
    print(f'TOTAL unique game functions {sum(counts)}; first-pass expected matches {tot_m:.0f} '
          f'({100*tot_m/sum(counts):.0f}%); agent time {tot_t:.0f} h = {tot_t/PAR:.1f} h wall at {PAR} parallel')

if __name__ == '__main__':
    main()
