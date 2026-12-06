#!/usr/bin/env python3
"""dashboard.py - write docs/PROGRESS.md (+ docs/history.svg) from matched/status.tsv, for following progress on GitHub.

Called at the end of progress.py; can also be run alone: python3 -I tools/match/dashboard.py
Sections: totals, progress over time (docs/history.tsv, one row per run), by function size, by game area (name
prefix), who is working on what (matched/claims.tsv), recent matches.
"""
import csv, datetime as dt, os, re, subprocess, sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from compare import ROOT                    # noqa: E402
from progress import in_scope, is_thunk     # noqa: E402

DOCS = os.path.join(ROOT, 'docs')
HIST = os.path.join(DOCS, 'history.tsv')
EDGES = [(0, 16), (16, 64), (64, 128), (128, 512), (512, 2048), (2048, 10**9)]

def area(name):
    n = name.split('::')
    if len(n) > 2: return n[0] + '::' + n[1]
    if len(n) == 2: return n[0]
    m = re.match(r'([A-Za-z]+)_', name)
    return (m.group(1) if m else 'unnamed (FUN_...)') if not name.startswith('FUN_') else 'unnamed (FUN_...)'

def bar(pct, width=20):
    f = round(pct / 100 * width)
    return '█' * f + '░' * (width - f)

def history_svg(rows, path):
    W, H, L, B = 640, 220, 48, 30
    if len(rows) < 2:
        rows = rows * 2
    t0 = rows[0][0]; t1 = rows[-1][0]
    span = max((t1 - t0).total_seconds(), 1)
    ymax = max(max(r[1] for r in rows) * 1.15, 10)
    def x(t): return L + (W - L - 12) * (t - t0).total_seconds() / span
    def y(v): return H - B - (H - B - 14) * v / ymax
    pts = ' '.join(f'{x(t):.1f},{y(v):.1f}' for t, v, _ in rows)
    grid = ''
    for i in range(5):
        v = ymax * i / 4
        grid += (f'<line x1="{L}" x2="{W-12}" y1="{y(v):.1f}" y2="{y(v):.1f}" stroke="#e5e7eb"/>'
                 f'<text x="{L-6}" y="{y(v)+4:.1f}" text-anchor="end" class="t">{v:.0f}%</text>')
    lab = (f'<text x="{L}" y="{H-8}" class="t">{t0:%b %d %H:%M}</text>'
           f'<text x="{W-12}" y="{H-8}" class="t" text-anchor="end">{t1:%b %d %H:%M}</text>')
    open(path, 'w').write(
        f'<svg xmlns="http://www.w3.org/2000/svg" width="{W}" height="{H}" viewBox="0 0 {W} {H}">'
        '<style>.t{font:11px -apple-system,Segoe UI,Helvetica,Arial,sans-serif;fill:#57606a}</style>'
        f'<rect width="100%" height="100%" rx="8" fill="#fff"/>{grid}'
        f'<polyline points="{pts}" fill="none" stroke="#2da44e" stroke-width="2.5" stroke-linejoin="round"/>'
        f'<text x="{L}" y="12" class="t">functions matched (% of game code)</text>{lab}</svg>\n')

def main():
    funcs = list(csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t'))
    scope = {r['address'].lower(): (int(r['size']), r['name']) for r in funcs if in_scope(r['name']) and not is_thunk(r)}
    best = {}
    files = {}
    for r in csv.DictReader(open(os.path.join(ROOT, 'matched/status.tsv')), delimiter='\t'):
        a = r['address']
        if float(r['score']) >= best.get(a, -1):
            best[a] = float(r['score']); files[a] = r['file']
    done = {a for a, s in best.items() if s == 100.0 and a in scope}
    near = {a for a, s in best.items() if 90.0 <= s < 100.0 and a in scope}
    nf, tf = len(done), len(scope)
    nb, tb = sum(scope[a][0] for a in done), sum(s for s, _ in scope.values())
    now = dt.datetime.now().replace(microsecond=0)

    # history: one row per run, but at most one per 10 minutes
    rows = []
    if os.path.exists(HIST):
        for l in open(HIST):
            p = l.rstrip('\n').split('\t')
            if len(p) == 3 and p[0] != 'time':
                rows.append((dt.datetime.fromisoformat(p[0]), float(p[1]), int(p[2])))
    pf = 100.0 * nf / tf
    if not rows or (now - rows[-1][0]).total_seconds() > 600 or rows[-1][2] != nf:
        rows.append((now, pf, nf))
        with open(HIST, 'w') as f:
            f.write('time\tpct_functions\tfunctions\n')
            for t, p, n in rows:
                f.write(f'{t.isoformat()}\t{p:.3f}\t{n}\n')
    history_svg(rows, os.path.join(DOCS, 'history.svg'))

    out = [f'# Matching progress\n',
           f'_Updated {now:%Y-%m-%d %H:%M} by `tools/match/progress.py`. Every number here is re-verified: each '
           f'function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._\n',
           f'| | done | total | |', '|---|---:|---:|---|',
           f'| **Functions** | {nf:,} | {tf:,} | `{bar(pf)}` {pf:.2f}% |',
           f'| **Code bytes** | {nb:,} | {tb:,} | `{bar(100*nb/tb)}` {100*nb/tb:.2f}% |',
           f'| Close (90-99.9%) | {len(near):,} | | |\n',
           '## Over time\n', '![history](history.svg)\n']
    # rate over the last ~24h of history
    day = [r for r in rows if (now - r[0]).total_seconds() <= 86400]
    if len(day) >= 2 and day[-1][2] > day[0][2]:
        h = (day[-1][0] - day[0][0]).total_seconds() / 3600
        rate = (day[-1][2] - day[0][2]) / max(h, 0.1)
        out.append(f'Recent pace: **{rate:,.0f} functions/hour** '
                   f'(at this pace the remaining {tf - nf:,} would take ~{(tf - nf) / rate / 24:,.0f} days).\n')

    out += ['## By function size\n', '| size (bytes) | done | total | |', '|---|---:|---:|---|']
    for lo, hi in EDGES:
        t = [a for a, (s, _) in scope.items() if lo <= s < hi]
        d = sum(a in done for a in t)
        lab = f'{lo}-{hi - 1}' if hi < 10**9 else f'{lo}+'
        out.append(f'| {lab} | {d:,} | {len(t):,} | `{bar(100 * d / len(t) if t else 0, 15)}` '
                   f'{100 * d / len(t) if t else 0:.1f}% |')

    by = {}
    for a, (s, n) in scope.items():
        k = area(n); e = by.setdefault(k, [0, 0]); e[1] += 1; e[0] += a in done
    top = sorted(by.items(), key=lambda kv: -kv[1][1])[:25]
    out += ['\n## By game area (largest 25, by name prefix)\n', '| area | done | total | |', '|---|---:|---:|---|']
    for k, (d, t) in top:
        out.append(f'| `{k}` | {d:,} | {t:,} | `{bar(100 * d / t, 15)}` {100 * d / t:.1f}% |')

    cl = os.path.join(ROOT, 'matched/claims.tsv')
    out += ['\n## Who is working on what\n']
    if os.path.exists(cl):
        lim = dt.datetime.now(dt.timezone.utc) - dt.timedelta(hours=48)
        act = [r for r in csv.DictReader(open(cl), delimiter='\t')
               if dt.datetime.strptime(r['renewed'], '%Y-%m-%dT%H:%M:%SZ').replace(tzinfo=dt.timezone.utc) >= lim]
        who = {}
        for r in act: who.setdefault(r['who'], []).append(r['batch'])
        if who:
            out += ['| who | claimed batches |', '|---|---|']
            for w, bs in sorted(who.items()):
                out.append(f'| {w} | {len(bs)}: {", ".join(sorted(bs)[:12])}{" ..." if len(bs) > 12 else ""} |')
        else:
            out.append('Nobody has active claims. Start with `python3 -I tools/match/claim.py next big 3` '
                       '(see CONTRIBUTING.md).')
    else:
        out.append('No claims yet (see CONTRIBUTING.md).')

    # recent matches: newest matched files by git add time is costly; use file mtime as a cheap proxy
    rec = sorted(done, key=lambda a: -os.path.getmtime(os.path.join(ROOT, files[a])) if os.path.exists(
        os.path.join(ROOT, files[a])) else 0)[:15]
    out += ['\n## Latest matches\n', '| address | function | bytes |', '|---|---|---:|']
    for a in rec:
        out.append(f'| [{a}](../{files[a]}) | `{scope[a][1]}` | {scope[a][0]} |')
    open(os.path.join(DOCS, 'PROGRESS.md'), 'w').write('\n'.join(out) + '\n')
    print(f'dashboard: docs/PROGRESS.md ({nf} functions, {len(rows)} history points)')

if __name__ == '__main__':
    main()
