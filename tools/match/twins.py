#!/usr/bin/env python3
"""twins.py - unfinished functions whose ORIGINAL code resembles another function: start from the twin's source.

Compares the exe's own bytes (addresses and call targets masked) by shared 7-byte pieces, so it needs no compiler.
  python3 -I tools/match/twins.py [--min 0.35] [--bytes 200] [address ...]
Writes matched/scratch/twins.tsv: address, bytes, score, share of its code found in the twin, twin, twin bytes, twin
score, file, twin file. A MATCH twin is listed first; a near-copy that is unfinished too means: solve one, carry it over.
"""
import argparse, collections, os, re, sys
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import refcheck as rc                                                   # noqa: E402

K = 7


def pieces(pe, va, size):
    b, m = pe.func_bytes(va, size); b = bytearray(b); i = 0
    for off in (m if not isinstance(m, dict) else m.keys()):
        for k in range(off, min(off + 4, len(b))): b[k] = 0
    while i < len(b) - 4:                                               # rel32 of call/jmp/jcc
        if b[i] in (0xE8, 0xE9): b[i + 1:i + 5] = b'\0\0\0\0'; i += 5
        elif b[i] == 0x0F and 0x80 <= b[i + 1] <= 0x8F: b[i + 2:i + 6] = b'\0\0\0\0'[:len(b[i + 2:i + 6])]; i += 6
        else: i += 1
    b = bytes(b)
    return {hash(b[i:i + K]) for i in range(len(b) - K) if b[i:i + K].count(0) < 4 and len(set(b[i:i + K])) > 2}


def main():
    ap = argparse.ArgumentParser(); ap.add_argument('addr', nargs='*'); ap.add_argument('--min', type=float, default=.35)
    ap.add_argument('--bytes', type=int, default=200); ap.add_argument('--out', default=os.path.join(rc.SCRATCH, 'twins.tsv'))
    a = ap.parse_args(); exe = rc.Exe(); st = {}
    for l in open(os.path.join(rc.ROOT, 'matched', 'status.tsv'), errors='replace'):
        c = l.rstrip('\n').split('\t')
        if len(c) > 5 and re.match(r'[\d.]+$', c[4]) and int(c[5]) >= a.bytes:
            v = int(c[2], 16)
            if v not in st or float(c[4]) > st[v][0]: st[v] = (float(c[4]), int(c[5]), os.path.basename(c[0]))
    P = {}; idx = collections.defaultdict(list)
    for v, (s, n, f) in st.items():
        P[v] = pieces(exe.pe, v, n)
        for h in P[v]: idx[h].append(v)
    pick = [int(x, 16) for x in a.addr] or [v for v in st if st[v][0] < 100]; rows = []
    for v in pick:
        if v not in P or not P[v]: continue
        hit = collections.Counter(); used = 0
        for h in P[v]:
            w = idx[h]
            if len(w) > 60: continue                                    # common idiom, says nothing
            used += 1; hit.update(w)
        hit.pop(v, None)
        if used < 25: continue
        c = [(n / used, u) for u, n in hit.most_common(12) if n / used >= a.min]
        for sh, u in sorted(c, key=lambda t: (st[t[1]][0] < 100, -t[0]))[:2]:
            rows.append((st[v][1], sh, f'{v:08x}\t{st[v][1]}\t{st[v][0]}\t{sh:.2f}\t{u:08x}\t{st[u][1]}\t{st[u][0]}\t{st[v][2]}\t{st[u][2]}'))
    rows.sort(key=lambda r: -r[0] * r[1])
    with open(a.out, 'w') as f: f.write('address\tbytes\tscore\tshared\ttwin\ttwin_bytes\ttwin_score\tfile\ttwin_file\n' + ''.join(r[2] + '\n' for r in rows))
    print(len({r[2][:8] for r in rows}), 'functions with a twin ->', a.out)


if __name__ == '__main__': main()
