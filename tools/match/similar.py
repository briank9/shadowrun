#!/usr/bin/env python3
"""similar.py - find SISTER functions (template copies, same-class twins, copy-pasted code) by instruction similarity.

The whole exe .text is disassembled once with objdump and split by src/Shadowrun_exe_functions.tsv; every function
becomes a normalized instruction list like sink._insns (absolute addresses masked, branch/call targets dropped).
Level 1 keeps stack/field displacements and constants; level 2 (looser) masks every hex number too. The lists are
cached in matched/scratch/similar_cache.pkl (keyed by the exe's mtime + size; first run ~30 s, later ~3 s).
Candidates come from an inverted index of level-2 instruction 4-grams; the top ones are re-ranked with difflib.
Havok ranges 0x00a3c110-0x00b7098f and 0x00bd82a0-0x00c22cba are skipped.

Usage:
    python3 -I tools/match/similar.py <address> [-k 15] [--min-insns 4]
        top-K most similar functions: sim1 % (displacements kept), sim2 % (displacements masked), size, status
        (MATCH / score / '-' = no file in matched/status.tsv) and the matched file.
    python3 -I tools/match/similar.py --batch [--lo 50] [--hi 99.9] [--min-sim 80] [--out matched/scratch/similar_pairs.tsv]
        for every PARTIAL with lo <= score <= hi: its best MATCHED neighbour with sim1 >= min-sim -> TSV
        (partial, score, sister, sim1, sim2, size_ratio, partial file, sister file), sorted by sim1.
    python3 -I tools/match/similar.py <address> --contain
        functions that contain (an inlined copy of) this one: cont % = share of its level-2 instructions found in order.
    --level 2 ranks by sim2 instead of sim1.
"""
import argparse, bisect, csv, difflib, os, pickle, re, subprocess, sys, time
from collections import defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
EXE = os.path.join(ROOT, 'bin/Shadowrun.exe')
CACHE = os.path.join(ROOT, 'matched/scratch/similar_cache.pkl')
HAVOK = [(0x00a3c110, 0x00b7098f), (0x00bd82a0, 0x00c22cba)]
NGRAM = 4
MAX_DF = 1500          # n-grams that occur in more functions than this carry no signal and are not indexed

LINE = re.compile(r'^\s*([0-9a-f]+):\s*(.*)$')
HEX = re.compile(r'0x([0-9a-f]+)')
DEC = re.compile(r'(?<![0-9a-zA-Z_(])\d+(?![0-9a-zA-Z_)])')


def havok(va):
    return any(lo <= va <= hi for lo, hi in HAVOK)


def norm1(t):
    """one objdump instruction -> level-1 token (same rules as sink._insns on the exe side)."""
    t = re.sub(r'\s+', ' ', t.split(' <')[0]).strip()
    t = re.sub(r'^(j[a-z]+|call|loop[a-z]*) .*', r'\1', t)
    if any(0x400000 <= int(h, 16) < 0x2000000 for h in HEX.findall(t)):
        t = HEX.sub('A', t)
    return t


def norm2(t):
    """level 2: also mask stack/field displacements and other constants."""
    return DEC.sub('N', HEX.sub('N', t))


def load_table():
    funcs = []
    for r in csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t'):
        va, size = int(r['address'], 16), int(r['size'])
        if size > 0 and not havok(va):
            funcs.append((va, size, r['name']))
    funcs.sort()
    return funcs


def build():
    st = os.stat(EXE)
    key = (st.st_mtime, st.st_size, NGRAM)
    if os.path.exists(CACHE):
        try:
            with open(CACHE, 'rb') as f:
                c = pickle.load(f)
            if c['key'] == key:
                return c
        except Exception:
            pass
    t0 = time.time()
    funcs = load_table()
    starts = [f[0] for f in funcs]
    ins = {f[0]: [] for f in funcs}
    p = subprocess.Popen(['objdump', '-d', '--no-show-raw-insn', '-M', 'intel', '--section=.text', EXE],
                         stdout=subprocess.PIPE, text=True, bufsize=1 << 20)
    cur, cur_end, lst = None, -1, None
    for l in p.stdout:
        m = LINE.match(l)
        if not m:
            continue
        a = int(m.group(1), 16)
        if not (cur is not None and cur <= a < cur_end):
            i = bisect.bisect_right(starts, a) - 1
            if i < 0 or a >= funcs[i][0] + funcs[i][1]:
                cur, cur_end, lst = None, -1, None
                continue
            cur, cur_end, lst = funcs[i][0], funcs[i][0] + funcs[i][1], ins[funcs[i][0]]
        lst.append(norm1(m.group(2)))
    p.wait()
    for v in ins.values():
        while v and (v[-1] in ('int3', 'nop') or v[-1].startswith('nop ')):
            v.pop()
    c = {'key': key, 'funcs': {f[0]: (f[1], f[2]) for f in funcs}, 'ins': ins}
    os.makedirs(os.path.dirname(CACHE), exist_ok=True)
    with open(CACHE + '.tmp', 'wb') as f:
        pickle.dump(c, f, protocol=pickle.HIGHEST_PROTOCOL)
    os.replace(CACHE + '.tmp', CACHE)
    print(f'[similar] disassembled + cached {len(ins)} functions in {time.time() - t0:.1f}s', file=sys.stderr)
    return c


def load_status():
    st = {}
    p = os.path.join(ROOT, 'matched/status.tsv')
    for r in csv.DictReader(open(p), delimiter='\t'):
        try:
            va, s = int(r['address'], 16), float(r['score'] or 0)
        except ValueError:
            continue
        if va not in st or s > st[va][0]:
            st[va] = (s, r['file'])
    return st


class Index:
    def __init__(self, c, min_insns):
        self.ins1 = c['ins']
        self.ins2 = {a: [norm2(t) for t in v] for a, v in self.ins1.items()}
        self.funcs = c['funcs']
        self.grams = {}
        post = defaultdict(list)
        for a, v in self.ins2.items():
            if len(v) < min_insns:
                continue
            g = self.ngrams(v)
            self.grams[a] = g
            for h in g:
                post[h].append(a)
        self.post = post

    @staticmethod
    def ngrams(v):
        if len(v) < NGRAM:
            return {hash(tuple(v))}
        return {hash(tuple(v[i:i + NGRAM])) for i in range(len(v) - NGRAM + 1)}

    def candidates(self, va, n=40, allow=None, contain=False):
        """n-gram candidates: Jaccard of the n-gram sets (contain: share of the query's n-grams found in the other).
        Very common n-grams are skipped unless the query has almost nothing else (tiny / generic functions)."""
        if contain:
            return self.unigram_candidates(va, n, allow)
        g = self.grams.get(va) or self.ngrams(self.ins2[va])
        rare = [h for h in g if len(self.post.get(h, ())) <= MAX_DF]
        use = g if len(rare) < 3 else rare
        cnt = defaultdict(int)
        for h in use:
            for b in self.post.get(h, ()):
                cnt[b] += 1
        cnt.pop(va, None)
        if allow is not None:
            cnt = {b: k for b, k in cnt.items() if b in allow}
        ng = len(g)
        sc = sorted(((k / (ng + len(self.grams[b]) - k), b) for b, k in cnt.items()), reverse=True)
        return sc[:n]

    def unigram_candidates(self, va, n, allow):
        """containment candidates from single instructions weighted by rarity (idf), so an inlined copy that the
        compiler interleaved with the caller's code is still found."""
        import math
        if not hasattr(self, 'upost'):
            self.upost = defaultdict(list)
            for a in self.grams:
                for t in set(self.ins2[a]):
                    self.upost[t].append(a)
        N = len(self.grams)
        q = set(self.ins2[va])
        w = {t: math.log(N / (1 + len(self.upost.get(t, ())))) for t in q}
        tot = sum(max(0.0, x) for x in w.values()) or 1.0
        cnt = defaultdict(float)
        for t in q:
            if w[t] <= 0 or len(self.upost.get(t, ())) > 5000:
                continue
            for b in self.upost[t]:
                cnt[b] += w[t]
        cnt.pop(va, None)
        sc = sorted(((k / tot, b) for b, k in cnt.items() if allow is None or b in allow), reverse=True)
        return sc[:n]

    def sim(self, a, b, level=1):
        x = self.ins1 if level == 1 else self.ins2
        sm = difflib.SequenceMatcher(None, x[a], x[b], autojunk=False)
        return 100.0 * sm.ratio()

    def cont(self, a, b):
        """% of a's level-2 instructions that appear, in order, inside b (finds inlined copies of a in b)."""
        sm = difflib.SequenceMatcher(None, self.ins2[a], self.ins2[b], autojunk=False)
        return 100.0 * sum(m.size for m in sm.get_matching_blocks()) / max(1, len(self.ins2[a]))

    def ranked(self, va, k=15, allow=None, ncand=40, contain=False):
        out = []
        for j, b in self.candidates(va, ncand, allow, contain):
            out.append((self.sim(va, b, 1), self.sim(va, b, 2), b, self.cont(va, b) if contain else 0.0))
        return out


def fmt_status(st, va):
    if va not in st:
        return '-', ''
    s, f = st[va]
    return ('MATCH' if s >= 100 else f'{s:.1f}'), f


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('addr', nargs='?')
    ap.add_argument('-k', type=int, default=15)
    ap.add_argument('--min-insns', type=int, default=4)
    ap.add_argument('--level', type=int, choices=(1, 2), default=1)
    ap.add_argument('--contain', action='store_true',
                    help='rank by containment: functions that hold a (possibly inlined) copy of this one')
    ap.add_argument('--batch', action='store_true')
    ap.add_argument('--lo', type=float, default=50.0)
    ap.add_argument('--hi', type=float, default=99.9)
    ap.add_argument('--min-sim', type=float, default=80.0)
    ap.add_argument('--out', default=os.path.join(ROOT, 'matched/scratch/similar_pairs.tsv'))
    a = ap.parse_args()
    if not a.addr and not a.batch:
        sys.exit(__doc__)
    t0 = time.time()
    c = build()
    idx = Index(c, a.min_insns)
    st = load_status()
    print(f'[similar] index of {len(idx.grams)} functions ready in {time.time() - t0:.1f}s', file=sys.stderr)
    key = (lambda r: (r[0], r[1])) if a.level == 1 else (lambda r: (r[1], r[0]))

    if a.addr:
        va = int(a.addr.lower().removeprefix('0x'), 16)
        if va not in idx.funcs:
            sys.exit(f'{va:08x}: not in the function table (or in a Havok range)')
        size, name = idx.funcs[va]
        s, f = fmt_status(st, va)
        print(f'=== {va:08x} {name}  {size} bytes, {len(idx.ins1[va])} insns, status {s} {f}')
        if a.contain:
            key = lambda r: (r[3], -idx.funcs[r[2]][0])
        rows = sorted(idx.ranked(va, a.k, ncand=max(40, 3 * a.k), contain=a.contain), key=key, reverse=True)[:a.k]
        print(f'{"addr":8}  {"sim1":>6} {"sim2":>6}' + ('   cont' if a.contain else '') +
              f'  {"size":>5}  {"status":>6}  name / file')
        for s1, s2, b, ct in rows:
            bs, bf = fmt_status(st, b)
            print(f'{b:08x}  {s1:6.1f} {s2:6.1f}' + (f' {ct:6.1f}' if a.contain else '') +
                  f'  {idx.funcs[b][0]:5}  {bs:>6}  {idx.funcs[b][1]}  {bf}')
        return

    matched = {va for va, (s, _) in st.items() if s >= 100 and va in idx.grams}
    partials = sorted(va for va, (s, _) in st.items() if a.lo <= s <= a.hi and va in idx.grams)
    out = []
    for n, va in enumerate(partials):
        best = None
        for s1, s2, b, j in idx.ranked(va, allow=matched, ncand=12):
            r = (s1, s2, b)
            if best is None or key(r) > key(best):
                best = r
        if best and (best[0] if a.level == 1 else best[1]) >= a.min_sim:
            s1, s2, b = best
            out.append((va, st[va][0], b, s1, s2, idx.funcs[b][0] / idx.funcs[va][0], st[va][1], st[b][1]))
    out.sort(key=lambda r: -(r[3] if a.level == 1 else r[4]))
    with open(a.out, 'w') as f:
        f.write('partial\tscore\tsister\tsim1\tsim2\tsize_ratio\tpartial_file\tsister_file\n')
        for r in out:
            f.write(f'{r[0]:08x}\t{r[1]:.1f}\t{r[2]:08x}\t{r[3]:.1f}\t{r[4]:.1f}\t{r[5]:.2f}\t{r[6]}\t{r[7]}\n')
    print(f'[similar] {len(partials)} partials in [{a.lo}, {a.hi}], {len(out)} with a matched sister >= {a.min_sim}% '
          f'-> {a.out}  ({time.time() - t0:.1f}s)', file=sys.stderr)


if __name__ == '__main__':
    main()
