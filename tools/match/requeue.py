#!/usr/bin/env python3
"""requeue.py - put every function that is still not matched back into the `hard` queue.

A batch counts as done once its log is on GitHub, also when the function did not reach 100%. This script finds the
functions that are below 100% (or have no file) and are in no open batch, claimed or free, and appends each one as a
new `hard` batch: first those whose last try raised the score, then the rest, few tries before many. The hint says
how far it is, how many tries it had and what is left. The maintainer's merge script runs it after every merge.

  python3 -I tools/match/requeue.py            show what would be added
  python3 -I tools/match/requeue.py --write    append to matched/batches/hard.tsv
  python3 -I tools/match/requeue.py --blocked  list what stays out (needs inline asm, which is not allowed)
"""
import collections, csv, glob, os, re, sys
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(os.path.dirname(HERE)); sys.path.insert(0, HERE)
import progress
os.chdir(ROOT)
HARD = 'matched/batches/hard.tsv'
BLOCKED = re.compile(r'hkToIntFast|inline[- ]asm|float to int rounding', re.I)
# Wwise functions that round with the RoundSub block of asmrule.py; the maintainer allowed it for them on 2026-12-27 (docs/INLINE_ASM.md)
ROUNDSUB = {'00a0f070', '00a115b0', '00a102a0', '00a0fde0', '00a11a50', '00a0f320', '00a0f640', '00a0f9b0'}

def rows(p):
    with open(p, errors='replace', newline='') as f:
        return list(csv.DictReader(f, delimiter='\t'))

def main():
    logs = {os.path.basename(p)[:-4]: p for p in glob.glob('matched/log/*.tsv')}
    scope = {r['address'].lower(): r for r in rows('src/Shadowrun_exe_functions.tsv')
             if progress.in_scope(r['name']) and not progress.is_thunk(r)}
    best, path = collections.defaultdict(float), {}
    for r in rows('matched/status.tsv') + rows('docs/havok_timer_matches.tsv'):
        s = float(r['score'])
        if r['address'] not in path or s > best[r['address']]:
            path[r['address']] = r['file']
        best[r['address']] = max(best[r['address']], s)
    todo = {a for a in scope if best[a] < 100}
    opened, order = set(), collections.defaultdict(list)
    for p in glob.glob('matched/batches/*.tsv'):
        q = os.path.basename(p)[:-4]
        for r in rows(p):
            a, b = r.get('address'), r.get('batch')
            if a in todo and b:
                if b in logs:
                    order[a].append(((q == 'hard', q == 'retry2', int(re.sub(r'\D', '', b.split('_')[-1]) or 0)), b))
                else:
                    opened.add(a)
    out, blocked = [], []
    for a in sorted(todo - opened):
        sc = []
        for _, b in sorted(order[a]):
            for l in open(logs[b], errors='replace'):
                c = l.rstrip('\n').split('\t')
                if c[0] == a and len(c) > 1:
                    try: sc.append(float(c[1].strip('% ')))
                    except ValueError: pass
        note = ''
        if a in path and os.path.exists(path[a]):
            m = re.search(r'// STATUS:(.*)', open(path[a], errors='replace').read(4000))
            note = re.sub(r'^[^%]*%\W*', '', m[1]).strip() if m else ''
        if BLOCKED.search(note) and a not in ROUNDSUB:
            blocked.append((a, note)); continue
        before = max(sc[:-1]) if len(sc) > 1 else None
        up = before is not None and best[a] > before + 0.05
        hint = f'{best[a]:.1f}%' if a in path else 'NOFILE'
        if up: hint += f', improved from {before:.1f}'
        hint += f', {len(sc)} tries' + (f'; {note}' if note else '')
        out.append((not up, len(sc) if not up else 0, -best[a], a, re.sub(r'\s+', ' ', hint)[:260]))
    out.sort()
    if '--blocked' in sys.argv:
        for a, n in blocked: print(a, n[:140])
        return
    if '--write' in sys.argv and out:
        last = max(int(r['batch'].split('_')[1]) for r in rows(HARD))
        with open(HARD, 'a', newline='') as f:
            for i, (_, _, _, a, h) in enumerate(out, last + 1):
                f.write('\t'.join((f'hard_{i}', a, scope[a]['name'], str(scope[a]['size']).strip(), h)) + '\n')
    n = sum(1 for o in out if not o[0])
    print(f'requeue: {len(out)} functions ({n} improved, first), {len(opened)} already in an open batch, {len(blocked)} blocked (inline asm)')
    if '--write' not in sys.argv:
        for o in out[:12]: print(' ', o[3], o[4][:130])

if __name__ == '__main__':
    main()
