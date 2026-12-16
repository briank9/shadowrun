#!/usr/bin/env python3
"""units.py - find compilation units (runs of matched functions sharing compiler flags) and partials whose flags
disagree with the matched code around them.

Functions from one .obj sit contiguously in the exe and were built with one set of flags. A partial compiled with the
wrong flags can never reach 100%, so a partial whose // FLAGS: differ from the matched functions on both sides is a
cheap thing to re-test (sweep.py with a variant that replaces/inserts the // FLAGS: line).

Usage:
  python3 -I tools/match/units.py [--min-bytes 24] [--max-gap 0x8000] [--min-run 3] [--all-runs]
         [--out matched/scratch/units_suspects.tsv] [--units-out matched/scratch/units_ranges.tsv]

Reads every matched/*.cpp: address = file name prefix, flags = its // FLAGS: line or check.DEFAULT_FLAGS (tokens
sorted, so order does not matter), status = header STATUS (MATCH or score), size and score from matched/status.tsv.
Havok ranges (0x00a3c110-0x00b7098f, 0x00bd82a0-0x00c22cba) are skipped.

Evidence = MATCHED functions of at least --min-bytes bytes (tiny functions match under almost any flags). Sorted by
address, consecutive evidence functions with the same flags and no address gap above --max-gap form a run (= likely
compilation-unit range; partials and undone functions in between are allowed).

Suspect = a partial whose flags differ from F, where
  "both":  the nearest evidence on its left and on its right both have flags F, or
  "left"/"right": one side's run (>= --min-run functions, within --max-gap) has flags F and the other side has no
          evidence within --max-gap or a run of a different flag set that also differs from the partial (then both
          flag sets are suggested, one line each).
Writes the suspects TSV: addr, file, current flags, suggested flags, evidence, header score.
Prints a summary: run counts, non-default runs with >= --min-run functions (--all-runs: also default runs).
"""
import argparse, bisect, csv, glob, os, re, sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, HERE)
from check import DEFAULT_FLAGS   # noqa: E402

HAVOK = [(0x00a3c110, 0x00b7098f), (0x00bd82a0, 0x00c22cba)]


def norm(fl):
    return ' '.join(sorted(fl.split()))


def load():
    sizes, scores = {}, {}
    p = os.path.join(ROOT, 'matched/status.tsv')
    if os.path.exists(p):
        for r in csv.DictReader(open(p), delimiter='\t'):
            try:
                a = int(r['address'], 16)
                sizes[a] = int(r['bytes'] or 0)
                scores[a] = float(r['score'] or 0)
            except (ValueError, KeyError, TypeError):
                pass
    ents = []
    for f in glob.glob(os.path.join(ROOT, 'matched/*.cpp')):
        b = os.path.basename(f)
        try:
            a = int(b[:8], 16)
        except ValueError:
            continue
        if any(lo <= a <= hi for lo, hi in HAVOK): continue
        fl, st = DEFAULT_FLAGS, None
        with open(f, errors='replace') as fh:
            for i, line in enumerate(fh):
                m = re.match(r'\s*//\s*FLAGS:\s*(.+)', line)
                if m: fl = m.group(1).strip()
                if st is None and i < 5:
                    m = re.search(r'STATUS:\s*(MATCH|[\d.]+)', line)
                    if m: st = 100.0 if m.group(1) == 'MATCH' else float(m.group(1))
        matched = st == 100.0
        ents.append(dict(addr=a, file=os.path.relpath(f, ROOT), raw=fl, flags=norm(fl), matched=matched,
                         score=st if st is not None else scores.get(a, 0.0), size=sizes.get(a, 0)))
    ents.sort(key=lambda e: e['addr'])
    return ents


def runs_of(ev, max_gap):
    runs, cur = [], None
    for e in ev:
        if cur and e['flags'] == cur['flags'] and e['addr'] - cur['end'] <= max_gap:
            cur['end'] = e['addr']; cur['n'] += 1
        else:
            cur = dict(flags=e['flags'], raw=e['raw'], start=e['addr'], end=e['addr'], n=1)
            runs.append(cur)
        e['run'] = cur
    return runs


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--min-bytes', type=int, default=24, help='smallest matched function that counts as evidence')
    ap.add_argument('--max-gap', type=lambda x: int(x, 0), default=0x8000, help='largest address gap inside a run')
    ap.add_argument('--min-run', type=int, default=3, help='run length to report / to count as one-sided evidence')
    ap.add_argument('--all-runs', action='store_true', help='also list runs with the default flags')
    ap.add_argument('--out', default='matched/scratch/units_suspects.tsv')
    ap.add_argument('--units-out', default='matched/scratch/units_ranges.tsv')
    a = ap.parse_args()

    ents = load()
    dflt = norm(DEFAULT_FLAGS)
    ev = [e for e in ents if e['matched'] and e['size'] >= a.min_bytes]
    runs = runs_of(ev, a.max_gap)
    ev_addr = [e['addr'] for e in ev]

    sus = []
    for p in ents:
        if p['matched']: continue
        i = bisect.bisect_left(ev_addr, p['addr'])
        L = ev[i - 1] if i > 0 and p['addr'] - ev[i - 1]['addr'] <= a.max_gap else None
        R = ev[i] if i < len(ev) and ev[i]['addr'] - p['addr'] <= a.max_gap else None
        sugg = []
        if L and R and L['flags'] == R['flags']:
            if L['flags'] != p['flags']:
                sugg.append((L['raw'], f"both: inside run {L['run']['start']:08x}-{L['run']['end']:08x} "
                                       f"({L['run']['n']} matched, left {L['addr']:08x} right {R['addr']:08x})"))
        else:
            for side, e, other in (('left', L, R), ('right', R, L)):
                if e and e['flags'] != p['flags'] and e['run']['n'] >= a.min_run and \
                        (other is None or other['flags'] != p['flags']):
                    sugg.append((e['raw'], f"{side}: run {e['run']['start']:08x}-{e['run']['end']:08x} "
                                           f"({e['run']['n']} matched, nearest {e['addr']:08x})"))
        for fl, why in sugg:
            sus.append((p, fl, why))

    os.makedirs(os.path.dirname(os.path.join(ROOT, a.out)), exist_ok=True)
    with open(os.path.join(ROOT, a.out), 'w') as o:
        o.write('addr\tfile\tcurrent\tsuggested\tevidence\tscore\n')
        for p, fl, why in sus:
            o.write(f"{p['addr']:08x}\t{p['file']}\t{p['raw']}\t{fl}\t{why}\t{p['score']:.1f}\n")
    with open(os.path.join(ROOT, a.units_out), 'w') as o:
        o.write('start\tend\tmatched\tflags\n')
        for r in runs:
            o.write(f"{r['start']:08x}\t{r['end']:08x}\t{r['n']}\t{r['raw']}\n")

    big = [r for r in runs if r['n'] >= a.min_run]
    nd = [r for r in big if r['flags'] != dflt]
    print(f"{len(ents)} files ({sum(e['matched'] for e in ents)} matched, {len(ev)} evidence >= {a.min_bytes} B), "
          f"{len(runs)} runs, {len(big)} with >= {a.min_run} functions ({len(nd)} non-default)")
    for r in (big if a.all_runs else nd):
        print(f"  {r['start']:08x}-{r['end']:08x} {r['n']:5d}  {r['raw']}")
    print(f"{len(sus)} suspect lines ({len(set(p['addr'] for p, _, _ in sus))} partials; "
          f"{sum(w.startswith('both') for _, _, w in sus)} with both neighbours agreeing) -> {a.out}")
    return 0


if __name__ == '__main__':
    sys.exit(main())
