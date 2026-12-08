#!/usr/bin/env python3
"""dashboard.py - write docs/PROGRESS.md (+ docs/history.svg, docs/sizes.svg) from matched/status.tsv, for following progress on GitHub.

Called at the end of progress.py; can also be run alone: python3 -I tools/match/dashboard.py
Sections: totals, progress over time (docs/history.tsv, one row per run), by function size, by game area (name
prefix), who is working on what (matched/claims.tsv), recent matches.
"""
import glob, csv, datetime as dt, math, os, re, subprocess, sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from compare import ROOT                    # noqa: E402
from progress import in_scope, is_thunk, C, card_defs, card_style, card_header, neon_bar   # noqa: E402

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
    """dark neon area chart of functions matched (% of game code) over time, labelled axes"""
    W, H, L, R, T, B = 880, 340, 66, 30, 84, 56
    if len(rows) < 2:
        rows = rows * 2
    t0 = rows[0][0]; t1 = rows[-1][0]
    span = max((t1 - t0).total_seconds(), 1)
    top = max(r[1] for r in rows)
    ys = next(s for s in (2, 5, 10, 20, 25) if math.ceil(max(top, 1) * 1.12 / s) <= 6)
    ymax = min(100, ys * math.ceil(max(top, 1) * 1.12 / ys))
    def x(t): return L + (W - L - R) * (t - t0).total_seconds() / span
    def y(v): return H - B - (H - B - T) * v / ymax
    o = [f'<svg xmlns="http://www.w3.org/2000/svg" width="{W}" height="{H}" viewBox="0 0 {W} {H}" role="img" '
         f'aria-label="Functions matched over time, now {rows[-1][1]:.2f}%">', card_style(H), card_defs(W, H),
         card_header(W, 'PROGRESS OVER TIME', f'FUNCTIONS MATCHED  ·  % OF GAME CODE  ·  {len(rows)} RUNS')]
    # y axis: gridlines every ymax/5
    for i in range(int(round(ymax / ys)) + 1):
        v = min(ys * i, 100); yy = y(v)
        o.append(f'<line x1="{L}" x2="{W - R}" y1="{yy:.1f}" y2="{yy:.1f}" stroke="{C["line"]}" '
                 f'stroke-dasharray="{"none" if i == 0 else "3 5"}"/>'
                 f'<text x="{L - 10}" y="{yy + 4:.1f}" class="dim" font-size="11" text-anchor="end">{v:.0f}%</text>')
    # x axis: a "nice" tick step, at most ~7 ticks
    hours = span / 3600
    st = next((s for s in (1, 2, 3, 6, 12, 24, 48, 72, 168, 336, 720) if hours / s <= 7), 720)
    tk = t0.replace(minute=0, second=0)
    if st >= 24:
        tk = tk.replace(hour=0)
    else:
        tk = tk.replace(hour=tk.hour - tk.hour % st)
    while tk < t0:
        tk += dt.timedelta(hours=st)
    last_day = None
    while tk <= t1:
        xx = x(tk)
        o.append(f'<line x1="{xx:.1f}" x2="{xx:.1f}" y1="{H - B}" y2="{H - B + 5}" stroke="{C["dim"]}"/>')
        if st < 24:
            o.append(f'<text x="{xx:.1f}" y="{H - B + 19}" class="dim" font-size="11" text-anchor="middle">{tk:%H:%M}</text>')
        if tk.date() != last_day or st >= 24:
            o.append(f'<text x="{xx:.1f}" y="{H - B + (33 if st < 24 else 19)}" class="txt" font-size="11" '
                     f'text-anchor="middle" opacity=".8">{tk:%b %d}</text>')
            last_day = tk.date()
        tk += dt.timedelta(hours=st)
    pts = [(x(t), y(v)) for t, v, _ in rows]
    line = ' '.join(f'{a:.1f},{b:.1f}' for a, b in pts)
    o.append('<linearGradient id="area" x1="0" y1="0" x2="0" y2="1">'
             f'<stop offset="0" stop-color="{C["cyan"]}" stop-opacity=".5"/><stop offset=".7" stop-color="{C["violet"]}" stop-opacity=".12"/>'
             f'<stop offset="1" stop-color="{C["violet"]}" stop-opacity="0"/></linearGradient>'
             '<linearGradient id="stroke" x1="0" x2="1"><stop offset="0" stop-color="#8b3dff"/>'
             f'<stop offset=".5" stop-color="{C["blue"]}"/><stop offset="1" stop-color="{C["cyan"]}"/></linearGradient>'
             f'<polygon points="{pts[0][0]:.1f},{H - B} {line} {pts[-1][0]:.1f},{H - B}" fill="url(#area)"/>'
             f'<polyline points="{line}" fill="none" stroke="url(#stroke)" stroke-width="2.5" stroke-linejoin="round" filter="url(#glow)"/>')
    ex, ey = pts[-1]
    t, v, n = rows[-1]
    o.append(f'<line x1="{ex:.1f}" x2="{ex:.1f}" y1="{ey:.1f}" y2="{H - B}" stroke="{C["cyan"]}" stroke-dasharray="2 3" opacity=".6"/>'
             f'<circle cx="{ex:.1f}" cy="{ey:.1f}" r="4.5" fill="{C["cyan"]}"/>'
             f'<circle class="pulse" cx="{ex:.1f}" cy="{ey:.1f}" r="4.5" fill="{C["cyan"]}"/>'
             f'<text x="{ex - 16:.1f}" y="{ey - 14:.1f}" text-anchor="end" font-size="22" font-weight="800" fill="{C["cyan"]}" '
             f'filter="url(#glow)">{v:.2f}%</text>'
             f'<text x="{ex - 16:.1f}" y="{ey + 4:.1f}" text-anchor="end" class="dim" font-size="11">{n:,} functions</text>')
    o.append('</svg>\n')
    open(path, 'w').write(''.join(o))

def sizes_svg(stats, path):
    """neon bar per function-size bucket: stats = [(label, done, total)]"""
    W, rh = 880, 38
    H = 84 + rh * len(stats) + 30
    o = [f'<svg xmlns="http://www.w3.org/2000/svg" width="{W}" height="{H}" viewBox="0 0 {W} {H}" role="img" '
         'aria-label="Functions matched by function size">', card_style(H), card_defs(W, H),
         card_header(W, 'MATCHED BY FUNCTION SIZE', 'BYTES PER FUNCTION  ·  DONE / TOTAL')]
    bx, bw = 170, 500
    for i, (lab, d, t) in enumerate(stats):
        yy = 84 + i * rh
        pct = 100 * d / t if t else 0
        grad = 'gf' if i < (len(stats) + 1) // 2 else 'gb'
        col = C['cyan'] if grad == 'gf' else C['pink']
        o.append(f'<text x="30" y="{yy + 14}" class="txt" font-size="14" font-weight="700">{lab}'
                 f'<tspan class="dim" font-size="11" font-weight="400"> B</tspan></text>'
                 + neon_bar(bx, yy + 3, bw, 14, pct, grad, shine=False) +
                 f'<text x="{bx + bw + 20}" y="{yy + 15}" font-size="16" font-weight="800" fill="{col}">{pct:.1f}%</text>'
                 f'<text x="{W - 30}" y="{yy + 15}" class="dim" font-size="11" text-anchor="end">{d:,} / {t:,}</text>')
    o.append(f'<text x="30" y="{H - 22}" class="dim" font-size="10" letter-spacing=".5"><tspan fill="{C["cyan"]}">$</tspan> '
             'bar = share of the functions in each size bucket that match 100%.</text></svg>\n')
    open(path, 'w').write(''.join(o))

def contributors(done_files):
    """{author: [functions, bytes]} - each matched function is credited to the author of the last commit that changed
    its file (MATCH files are read-only afterwards, so that is the commit that made it match). Git author names only."""
    try:
        log = subprocess.run(['git', '-C', ROOT, 'log', '--format=@%an', '--name-only', '--', 'matched/'],
                             capture_output=True, text=True, timeout=120).stdout
    except Exception:
        return {}
    last, who = {}, None
    for l in log.splitlines():
        if l.startswith('@'): who = l[1:].strip()
        elif l and who and l not in last: last[l] = who
    out = {}
    for f, size in done_files:
        w = last.get(f)
        if w:
            e = out.setdefault(w, [0, 0]); e[0] += 1; e[1] += size
    return out

def contributors_svg(stats, path, top=10):
    """ranked neon bars: stats = {name: [functions, bytes]}"""
    rows = sorted(stats.items(), key=lambda kv: -kv[1][0])[:top]
    if not rows: return
    W, rh = 880, 40
    H = 84 + rh * len(rows) + 30
    mx = rows[0][1][0]
    tot = sum(v[0] for v in stats.values())
    o = [f'<svg xmlns="http://www.w3.org/2000/svg" width="{W}" height="{H}" viewBox="0 0 {W} {H}" role="img" '
         'aria-label="Biggest contributors">', card_style(H), card_defs(W, H),
         card_header(W, 'TOP CONTRIBUTORS', 'FUNCTIONS MATCHED  ·  CODE BYTES')]
    bx, bw = 200, 360
    medal = [C['amber'] if 'amber' in C else '#ffb02e', C['cyan'], C['pink']]
    for i, (name, (nfun, nby)) in enumerate(rows):
        yy = 84 + i * rh
        grad = 'gf' if i % 2 == 0 else 'gb'
        col = medal[i] if i < 3 else C['cyan'] if grad == 'gf' else C['pink']
        nm = name if len(name) <= 16 else name[:15] + '…'
        nm = nm.replace('&', '&amp;').replace('<', '&lt;').replace('>', '&gt;')
        o.append(f'<text x="30" y="{yy + 15}" font-size="14" font-weight="800" fill="{col}">#{i + 1}</text>'
                 f'<text x="70" y="{yy + 15}" class="txt" font-size="14" font-weight="700">{nm}</text>'
                 + neon_bar(bx, yy + 3, bw, 14, max(100.0 * nfun / mx, 2.0), grad, shine=False) +
                 f'<text x="{bx + bw + 16}" y="{yy + 16}" font-size="16" font-weight="800" fill="{col}">{nfun:,}</text>'
                 f'<text x="{W - 30}" y="{yy + 15}" class="dim" font-size="11" text-anchor="end">{nby:,} B · {100.0 * nfun / tot:.1f}%</text>')
    o.append(f'<text x="30" y="{H - 22}" class="dim" font-size="10" letter-spacing=".5"><tspan fill="{C["cyan"]}">$</tspan> '
             'each matched function is credited to the git author of the commit that made it match.</text></svg>\n')
    open(path, 'w').write(''.join(o))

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

    out += ['## By function size\n', '![by function size](sizes.svg)\n', '| size (bytes) | done | total | |', '|---|---:|---:|---|']
    sizes = []
    for lo, hi in EDGES:
        t = [a for a, (s, _) in scope.items() if lo <= s < hi]
        d = sum(a in done for a in t)
        lab = f'{lo}-{hi - 1}' if hi < 10**9 else f'{lo}+'
        sizes.append((lab, d, len(t)))
        out.append(f'| {lab} | {d:,} | {len(t):,} | `{bar(100 * d / len(t) if t else 0, 15)}` '
                   f'{100 * d / len(t) if t else 0:.1f}% |')
    sizes_svg(sizes, os.path.join(DOCS, 'sizes.svg'))

    cs = contributors([(files[a], scope[a][0]) for a in done if a in files])
    if cs:
        contributors_svg(cs, os.path.join(DOCS, 'contributors.svg'))
        out += ['\n## Top contributors\n', '![top contributors](contributors.svg)\n']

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
            # a claim stays in claims.tsv after the batch is done (its log exists): show open work and finished counts
            # finished = its log has a line for every function of the batch (agents write the log as they go,
            # so a log file alone does not mean the batch is done)
            bsize = {}
            for q in glob.glob(os.path.join(ROOT, 'matched/batches/*.tsv')):
                for l in open(q):
                    b = l.split('\t', 1)[0]
                    bsize[b] = bsize.get(b, 0) + 1
            committed = set(subprocess.run(['git', 'ls-files', 'matched/log'], cwd=ROOT, capture_output=True,
                                           text=True).stdout.split())
            def fin(b):                                   # committed, or complete on disk
                f = os.path.join(ROOT, 'matched/log', b + '.tsv')
                return f'matched/log/{b}.tsv' in committed or os.path.exists(f) and sum(1 for l in open(f) if l.strip()) >= bsize.get(b, 1)
            out += ['| who | working on now | batches finished |', '|---|---|---:|']
            for w, bs in sorted(who.items(), key=lambda kv: -len(kv[1])):
                now_ = sorted(b for b in bs if not fin(b))
                txt = (f'{len(now_)}: {", ".join(now_[:12])}{" ..." if len(now_) > 12 else ""}') if now_ else '-'
                out.append(f'| {w} | {txt} | {len(bs) - len(now_):,} |')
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
