#!/usr/bin/env python3
"""mark_havok.py - tag the Havok 4.5.0 functions that the naming pass gave game-style names.

  python3 -I tools/match/mark_havok.py            dry run: counts per queue
  python3 -I tools/match/mark_havok.py --apply    rewrite the files below

Havok was linked as two contiguous blocks (found 2026-12-14 from the address map of the already tagged hk* functions;
between them sit Xui, zlib, DirectX, std and the import thunks, which stay in scope):
  block 1  0x00a3c110 - 0x00b70990   (after the D3DX9 import thunks .. hkTyremarksInfo)
  block 2  0x00bd82a0 - 0x00c22cbb   (after __allrem .. constraint/contact solvers)
--apply does, idempotently (safe to re-run after a Ghidra re-export):
  1. src/Shadowrun_exe_functions.tsv: name -> Havok::<name> for every function in a block (import thunks excepted),
     so progress.py / make_batches.py / dashboard.py treat them as library (in_scope() is name based)
  2. matched/batches/*.tsv: moves rows in a block out of every queue whose batch has no log yet into
     matched/batches/havok.tsv (batch havok_N, 3 per batch, address order; already matched ones are dropped) - kept for a possible later Havok pass
Already matched files in matched/ are left alone; they simply stop counting as game code.
"""
import csv, glob, os, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
BLOCKS = [(0x00a3c110, 0x00b70990), (0x00bd82a0, 0x00c22cbb)]
SKIP = ('Havok::', 'hk', 'Wwise::', 'AK::', 'Unwind@', 'Catch@', 'Catch_All@')


def in_block(addr):
    a = int(addr, 16)
    return any(lo <= a < hi for lo, hi in BLOCKS)


def main():
    apply = '--apply' in sys.argv
    fpath = os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')
    lines = open(fpath, newline='').read().split('\n')
    out, n = [lines[0]], 0
    for line in lines[1:]:
        p = line.split('\t')
        if len(p) >= 2 and in_block(p[0]) and not p[1].startswith(SKIP) and '.DLL::' not in p[1]:
            p[1] = 'Havok::' + p[1]
            n += 1
        out.append('\t'.join(p))
    print(f'functions to tag: {n}')
    if apply and n:
        open(fpath, 'w', newline='').write('\n'.join(out))

    done = {os.path.basename(f)[:-4] for f in glob.glob(os.path.join(ROOT, 'matched/log/*.tsv'))}
    moved = []
    for q in sorted(glob.glob(os.path.join(ROOT, 'matched/batches/*.tsv'))):
        if os.path.basename(q) in ('havok.tsv', 'sample_batches.tsv'):
            continue
        rows = list(csv.reader(open(q, newline=''), delimiter='\t'))
        if not rows or rows[0][:2] != ['batch', 'address']:
            continue
        keep = [rows[0]]
        for r in rows[1:]:
            if len(r) > 1 and r[0] not in done and in_block(r[1]):
                moved.append(r[1:])
            else:
                keep.append(r)
        if len(keep) != len(rows):
            print(f'{os.path.basename(q)}: {len(rows) - len(keep)} rows -> havok.tsv')
            if apply:
                with open(q, 'w', newline='') as f:
                    csv.writer(f, delimiter='\t', lineterminator='\n').writerows(keep)
    st = {r['address']: r['score'] for r in csv.DictReader(open(os.path.join(ROOT, 'matched/status.tsv')), delimiter='\t')}
    moved = [r for r in moved if st.get(r[0]) != '100.0']           # already matched: just drop from the queue
    if apply and moved:
        hq = os.path.join(ROOT, 'matched/batches/havok.tsv')
        old = list(csv.reader(open(hq, newline=''), delimiter='\t'))[1:] if os.path.exists(hq) else []
        have = {r[1] for r in old}
        rows = [r[1:] for r in old]
        for r in moved:                                                 # same function can sit in several queues
            if r[0] not in have:
                have.add(r[0]); rows.append(r)
        rows.sort(key=lambda r: int(r[0], 16))
        with open(hq, 'w', newline='') as f:
            w = csv.writer(f, delimiter='\t', lineterminator='\n')
            w.writerow(['batch', 'address', 'name', 'size'])
            for i, r in enumerate(rows):
                w.writerow([f'havok_{i // 3 + 1:03d}'] + r[:3])
        print(f'havok.tsv: {len(rows)} rows')


if __name__ == '__main__':
    main()
