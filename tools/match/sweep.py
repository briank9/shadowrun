#!/usr/bin/env python3
"""sweep.py - try a fix on a whole family of partially matched files at once ("family sweep").

Usage:
  python3 -I tools/match/sweep.py --variants fix.json [--grep REGEX] [--min 0] [--max 99.99] [--skip-batches a,b]
         [--per 30] [--apply --note "why"] [--out matched/scratch/sweep_<name>.tsv]

fix.json is a list of alternative fixes; each is regex substitutions applied to the whole file (Python re.sub, all
occurrences, in order):
  [{"name": "nonvolatile obj read", "subs": [["return e\\.obj;", "return ((HandleEntry&)e).obj;"]]}, ...]

Candidates: every matched/*.cpp whose header is not STATUS: MATCH, whose header score is in [--min, --max], that
contains --grep (if given), is not in a --skip-batches batch (use it for batches agents are working on), and that at
least one fix changes. For each candidate the unchanged file AND every fix are compiled in the same cl runs
(sink.py's compile_many, --per files per VM call) and scored like check.py; the best fix counts only if it beats the
unchanged compile (not the header, which can be stale). Prints a summary and writes a TSV
(file, base, best, best fix name).

--apply writes the best fix into each improved file and updates its STATUS line (MATCH at 100%, else the new score,
plus --note). Then verify with check.py, commit, and run `progress.py --files <the files>` - commit_batch.sh only
re-scores its own batch, so a sweep's matches do not show up in the progress page until you do.
Agents: do not run sweeps; this is a maintainer tool (it reads and writes files across the whole tree).
"""
import argparse, glob, json, os, re, shutil, sys, uuid

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, HERE)
import sink                                                   # noqa: E402
from check import parse, DEFAULT_FLAGS, EXE                   # noqa: E402
from compare import load_funcs                                # noqa: E402
from pecoff import PE                                         # noqa: E402


def header_score(s):
    for line in s.split('\n')[:5]:
        m = re.search(r'STATUS:\s*(MATCH|[\d.]+)', line)
        if m: return 100.0 if m.group(1) == 'MATCH' else float(m.group(1))
    return 0.0


def set_status(s, score, base, note):
    lines = s.split('\n')
    for i, line in enumerate(lines[:5]):
        if 'STATUS:' in line:
            if score >= 100.0:
                lines[i] = f'// STATUS: MATCH {note}'.rstrip()
            else:
                lines[i] = re.sub(r'STATUS:\s*[\d.]+%?', f'STATUS: {score:.1f}%', line, count=1) + \
                           f' | improved from {base:.1f}% by {note}'.rstrip()
            return '\n'.join(lines)
    head = f'// STATUS: MATCH {note}' if score >= 100.0 else f'// STATUS: {score:.1f}% ({note})'
    return head + '\n' + s


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--variants', required=True)
    ap.add_argument('--grep', help='only files containing this regex')
    ap.add_argument('--min', type=float, default=0.0)
    ap.add_argument('--max', type=float, default=99.99)
    ap.add_argument('--skip-batches', default='', help='comma list of batch names whose files to leave alone')
    ap.add_argument('--per', type=int, default=30, help='files per compiler run (default 30)')
    ap.add_argument('--apply', action='store_true', help='write the best improving fix into each file')
    ap.add_argument('--note', default='(family sweep)', help='text for the updated STATUS line')
    ap.add_argument('--out', help='results TSV (default matched/scratch/sweep_<variants file name>.tsv)')
    ap.add_argument('--limit', type=int, default=0, help='only the first N candidates (for a dry run)')
    a = ap.parse_args()

    fixes = json.load(open(a.variants))
    subs = [[(re.compile(p), r) for p, r in f['subs']] for f in fixes]
    skip = set()
    if a.skip_batches:
        want = set(a.skip_batches.split(','))
        for q in glob.glob(os.path.join(ROOT, 'matched/batches/*.tsv')):
            for l in open(q):
                p = l.split('\t')
                if len(p) > 1 and p[0] in want: skip.add(p[1].lower())
    grep = re.compile(a.grep) if a.grep else None

    cands = []        # (file, base source, [(fix index, source)], flags, targets)
    for f in sorted(glob.glob(os.path.join(ROOT, 'matched/*.cpp'))):
        addr = os.path.basename(f)[:8].lower()
        s = open(f, errors='replace').read()
        sc = header_score(s)
        if sc >= 100.0 or not (a.min <= sc <= a.max) or addr in skip: continue
        if grep and not grep.search(s): continue
        vs = []
        for i, sl in enumerate(subs):
            v = s
            for p, r in sl: v = p.sub(r, v)
            if v != s and all(v != w for _, w in vs): vs.append((i, v))
        if not vs: continue
        funcs, fl = parse(f)
        if not funcs: continue
        cands.append((f, s, vs, fl or DEFAULT_FLAGS, [va for va, _ in funcs]))

    def flags_of(src, default):
        # a fix may change the // FLAGS: line, so every source compiles with its own flags
        for line in src.split('\n'):
            m = re.match(r'\s*//\s*FLAGS:\s*(.+)', line)
            if m: return m.group(1).strip()
        return default
    if a.limit: cands = cands[:a.limit]
    n_comp = sum(1 + len(c[2]) for c in cands)
    print(f'{len(cands)} candidate files, {n_comp} compiles', file=sys.stderr, flush=True)

    tmp = os.path.join(ROOT, 'matched', 'scratch', 'sweep_' + uuid.uuid4().hex[:8])
    os.makedirs(tmp)
    pe, table = PE(EXE), load_funcs()
    results = []      # (file, base, best, fix index or None)
    try:
        lst = cands
        units_by_flags = {}     # one unit = one source to compile, grouped by the flags it compiles with
        for ci, (f, s, vs, fl0, tg) in enumerate(lst):
            units_by_flags.setdefault(flags_of(s, fl0), []).append((ci, None, s))
            for i, v in vs:
                units_by_flags.setdefault(flags_of(v, fl0), []).append((ci, i, v))
        scores = {}
        for fl, units in units_by_flags.items():
            for k in range(0, len(units), a.per):
                chunk = units[k:k + a.per]
                paths = []
                for j, (ci, i, src) in enumerate(chunk):
                    p = os.path.join(tmp, f'u{k + j}_{os.path.basename(lst[ci][0])}')
                    open(p, 'w').write(src); paths.append(p)
                objs = sink.compile_many(paths, fl.split(), max(120, 20 * len(chunk) + 60))
                for (ci, i, _), p in zip(chunk, paths):
                    if objs[p]:
                        r = sink.score_obj(objs[p], lst[ci][4], pe, table)
                        scores[(ci, i)] = sum(x[1] for x in r) / len(r)
                for p in os.listdir(tmp): os.remove(os.path.join(tmp, p))
                print(f'  {fl}: {min(k + a.per, len(units))}/{len(units)} compiled', file=sys.stderr, flush=True)
        if True:
            for ci, (f, s, vs, _, tg) in enumerate(lst):
                base = scores.get((ci, None))
                if base is None:
                    results.append((f, None, None, None)); continue
                best, bi = base, None
                for i, _ in vs:
                    v = scores.get((ci, i))
                    if v is not None and v > best + 1e-6: best, bi = v, i
                results.append((f, base, best, bi))
    finally:
        shutil.rmtree(tmp, ignore_errors=True)

    out = a.out or os.path.join(ROOT, 'matched', 'scratch',
                                'sweep_' + os.path.splitext(os.path.basename(a.variants))[0] + '.tsv')
    with open(out, 'w') as o:
        for f, b, v, i in results:
            o.write(f'{os.path.relpath(f, ROOT)}\t{"FAIL" if b is None else f"{b:.2f}"}\t'
                    f'{"" if v is None else f"{v:.2f}"}\t{"" if i is None else fixes[i]["name"]}\n')
    up = [r for r in results if r[3] is not None]
    m = [r for r in up if r[2] >= 100.0]
    print(f'{len(results)} files: {len(m)} new MATCH, {len(up) - len(m)} improved, '
          f'{sum(r[1] is None for r in results)} base compile failed; results in {os.path.relpath(out, ROOT)}')
    for f, b, v, i in sorted(up, key=lambda r: -r[2]):
        print(f'  {os.path.basename(f)[:8]} {b:6.2f} -> {v:6.2f}  {fixes[i]["name"]}')
    if a.apply:
        for f, b, v, i in up:
            s = open(f, errors='replace').read()
            for p, r in subs[i]: s = p.sub(r, s)
            open(f, 'w').write(set_status(s, v, b, f'{fixes[i]["name"]} {a.note}'.strip()))
        print(f'applied to {len(up)} files - verify with check.py, commit, then progress.py --files <them>')
    return 0


if __name__ == '__main__':
    sys.exit(main())
