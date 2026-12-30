#!/usr/bin/env python3
"""dashboard.py - write docs/PROGRESS.md (+ docs/history.svg, docs/sizes.svg) from matched/status.tsv, for following progress on GitHub.

Called at the end of progress.py; can also be run alone: python3 -I tools/match/dashboard.py
Sections: totals, progress over time (docs/history.tsv, one row per run), by function size, by game area (name
prefix), who is working on what (matched/claims.tsv), recent matches.
"""
import glob, csv, json, datetime as dt, math, os, re, subprocess, sys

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
    """dark neon area chart of functions matched (% of all functions in the table) over time, labelled axes"""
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
         card_header(W, 'PROGRESS OVER TIME', f'FUNCTIONS MATCHED  ·  % OF ALL FUNCTIONS  ·  {len(rows)} RUNS')]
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
             f'<stop offset="0" stop-color="{C["cyan"]}" stop-opacity=".45"/><stop offset=".7" stop-color="{C["cyan"]}" stop-opacity=".08"/>'
             f'<stop offset="1" stop-color="{C["cyan"]}" stop-opacity="0"/></linearGradient>'
             f'<linearGradient id="stroke" x1="0" x2="1"><stop offset="0" stop-color="{C["pink"]}"/>'
             f'<stop offset=".5" stop-color="{C["amber"]}"/><stop offset="1" stop-color="{C["cyan"]}"/></linearGradient>'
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
    o.append(f'<text x="30" y="{H - 22}" class="dim" font-size="10" letter-spacing=".5"><tspan fill="{C["cyan"]}">//</tspan> '
             'bar = share of the functions in each size bucket that match 100%.</text></svg>\n')
    open(path, 'w').write(''.join(o))

def file_history():
    """{'head': commit, 'last': {file: author of its last change}, 'added': {file: time}, 'match': {address: time of its MATCH}}.
    Reading the whole history of matched/ takes minutes, so the result is kept in the .git folder and only new commits are read."""
    def git(*a):
        return subprocess.run(['git', '-C', ROOT, *a], capture_output=True, text=True, errors='replace').stdout
    cache = os.path.join(os.path.abspath(os.path.join(ROOT, git('rev-parse', '--git-common-dir').strip())), 'sr_history.json')
    h = {'head': '', 'last': {}, 'added': {}, 'match': {}}
    if os.path.exists(cache):
        h = json.load(open(cache))
    head = git('rev-parse', 'HEAD').strip()
    if h['head'] and subprocess.run(['git', '-C', ROOT, 'merge-base', '--is-ancestor', h['head'], head]).returncode:
        return h                       # an older or rewritten branch: use what is known
    if h['head'] == head:
        return h
    span = [h['head'] + '..HEAD'] if h['head'] else ['HEAD']
    who = t = None
    for l in git('log', '--reverse', '--format=@%ct %an', '--name-status', '--no-renames', *span, '--', 'matched/').splitlines():
        if l.startswith('@'):
            t, who = l[1:].split(' ', 1)
        elif '\t' in l:
            s, f = l.split('\t', 1)
            h['last'][f] = who.strip()
            if s == 'A': h['added'][f] = int(t)
    # a function counts as matched at the commit that raised its score to 100 in one of the two lists
    since = [] if h['head'] else ['--since=14 days ago']
    for l in git('log', '--reverse', '--format=@%ct', '-p', '-U0', *since, *span, '--', 'matched/status.tsv', 'docs/havok_timer_matches.tsv').splitlines():
        if l.startswith('@') and l[1:].isdigit():
            t = int(l[1:])
        elif l[:1] in '+-' and l.count('\t') == 5:
            c = l[1:].split('\t')
            if l[0] == '-' and c[4] == '100.0': h['match'].setdefault(c[2], 0)      # was a match before
            if l[0] == '+' and c[4] == '100.0' and h['match'].get(c[2]) is None: h['match'][c[2]] = t
    h['head'] = head
    json.dump(h, open(cache, 'w'))
    return h

# one person, several git author names: credit them all to one name on the page (git history stays as it is).
# "Steve" and "BumJamas2" commit from the same GitHub account (BumJamas2).
ALIASES = {'Steve': 'BumJamas2'}

def contributors(done_files):
    """{author: [functions, bytes]} - each matched function is credited to the author of the last commit that changed
    its file (MATCH files are read-only afterwards, so that is the commit that made it match). Git author names only."""
    last = {f: ALIASES.get(w, w) for f, w in file_history()['last'].items()}
    out = {}
    for f, size in done_files:
        w = last.get(f)
        if w:
            e = out.setdefault(w, [0, 0]); e[0] += 1; e[1] += size
    return out

def health_bar(x, y, w, h, pct):
    """the in-game HUD health bar: a tall dark frame with a rust outline, filled green from the bottom"""
    fh = max(h * pct / 100.0, 3)
    return (f'<rect x="{x - 3}" y="{y - 3}" width="{w + 6}" height="{h + 6}" rx="2" fill="{C["rust"]}" stroke="{C["orange"]}" stroke-width="1.2"/>'
            f'<rect x="{x}" y="{y}" width="{w}" height="{h}" fill="#081008"/>'
            f'<rect x="{x}" y="{y + h - fh:.1f}" width="{w}" height="{fh:.1f}" fill="url(#hp)" filter="url(#glow)"/>'
            f'<rect x="{x}" y="{y + h - fh:.1f}" width="{w}" height="{fh:.1f}" fill="url(#hpseg)"/>'
            f'<rect x="{x + 2}" y="{y + h - fh:.1f}" width="3" height="{fh:.1f}" fill="#fff" opacity=".18"/>')

def contributors_svg(stats, path, top=10):
    """top contributors as a row of HUD health bars: stats = {name: [functions, bytes]}"""
    rows = sorted(stats.items(), key=lambda kv: -kv[1][0])[:top]
    if not rows: return
    W, H = 880, 330
    mx = rows[0][1][0]
    tot = sum(v[0] for v in stats.values())
    o = [f'<svg xmlns="http://www.w3.org/2000/svg" width="{W}" height="{H}" viewBox="0 0 {W} {H}" role="img" '
         'aria-label="Biggest contributors">', card_style(H), card_defs(W, H),
         '<defs><linearGradient id="hp" x1="0" y1="1" x2="0" y2="0"><stop offset="0" stop-color="#1f6b22"/>'
         f'<stop offset="1" stop-color="{C["lime"]}"/></linearGradient>'
         '<pattern id="hpseg" width="10" height="7" patternUnits="userSpaceOnUse"><rect y="6" width="10" height="1" fill="#000" opacity=".45"/></pattern></defs>',
         card_header(W, 'TOP CONTRIBUTORS', 'FUNCTIONS MATCHED  ·  CODE BYTES')]
    medal = [C['amber'], C['cyan'], C['pink']]
    step = (W - 60) / len(rows)
    by, bh = 112, 136
    for i, (name, (nfun, nby)) in enumerate(rows):
        cx = 30 + step * (i + .5)
        col = medal[i] if i < 3 else C['txt']
        nm = name if len(name) <= 11 else name[:10] + '…'
        nm = nm.replace('&', '&amp;').replace('<', '&lt;').replace('>', '&gt;')
        o.append(f'<text x="{cx:.1f}" y="94" font-size="13" fill="{col}" text-anchor="middle">#{i + 1}  '
                 f'<tspan class="txt">{nfun:,}</tspan></text>'
                 + health_bar(cx - 11, by, 22, bh, max(100.0 * (nfun / mx) ** .5, 3.0)) +
                 f'<text x="{cx:.1f}" y="{by + bh + 26}" class="txt" font-size="12" text-anchor="middle">{nm}</text>'
                 f'<text x="{cx:.1f}" y="{by + bh + 42}" class="dim" font-size="10" text-anchor="middle">{100.0 * nfun / tot:.1f}%  ·  {nby / 1024:,.0f} KB</text>')
    o.append(f'<text x="30" y="{H - 22}" class="dim" font-size="10" letter-spacing=".5"><tspan fill="{C["cyan"]}">//</tspan> '
             'each matched function is credited to the git author of the commit that made it match. bar fill: square root of the share of #1.</text></svg>\n')
    open(path, 'w').write(''.join(o))

def codebase():
    """the state of game/: functions that stand in real source files"""
    src = os.path.join(ROOT, 'game/source')
    if not os.path.isdir(src): return []
    fn, n = set(), 0
    for f in glob.glob(os.path.join(ROOT, 'game', '**', '*'), recursive=True):      # game/source and the Havok headers in game/include
        if f.endswith(('.h', '.cpp')):
            n += f.endswith('.cpp')
            fn |= set(re.findall(r'// (?:FUNCTION|INLINE): (00[0-9a-f]{6})', open(f, encoding='latin-1').read()))
    return ['## Code base\n', f'[game/](../game/README.md) puts the matched functions together into real source files with shared classes: '
            f'**{len(fn):,} functions in {n:,} source files** so far, every one still byte-exact.\n']

def still_open(scope, best, solved):
    kinds = {}
    for a in sorted(set(scope) - solved):
        n = scope[a][1]
        k = 'Havok (physics, animation)' if n.lower().startswith(('havok', 'hk')) and int(a, 16) >= 0xa30000 else 'Wwise (sound)' if n.startswith('Wwise') else 'Game and engine'
        kinds.setdefault(k, []).append(a)
    out = ['## Still open\n', '| part | functions | |', '|---|---:|---|']
    for k, v in sorted(kinds.items(), key=lambda x: -len(x[1])):
        v.sort(key=lambda a: -best.get(a, 0))
        out.append(f'| {k} | {len(v)} | ' + ', '.join(f'`{a}` {best.get(a, 0):.1f}%' for a in v) + ' |')
    return out + ['']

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
    timer = {}                         # matches with approved assembly: listed, not counted
    for r in csv.DictReader(open(os.path.join(DOCS, 'havok_timer_matches.tsv')), delimiter='\t'):
        a = r['address']
        best[a] = max(best.get(a, 0), float(r['score']))
        if float(r['score']) == 100.0 and a in scope and a not in done:
            timer[a] = r['file']; files[a] = r['file']
    near = {a for a, s in best.items() if 90.0 <= s < 100.0 and a in scope} - set(timer)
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
           f'function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._\n',
           f'| | done | total | |', '|---|---:|---:|---|',
           f'| **Functions** | {nf:,} | {tf:,} | `{bar(pf)}` {pf:.2f}% |',
           f'| **Code bytes** | {nb:,} | {tb:,} | `{bar(100*nb/tb)}` {100*nb/tb:.2f}% |',
           f'| Close (90-99.9%) | {len(near):,} | | |',
           f'| Matched with [approved assembly](INLINE_ASM.md), not counted above | {len(timer):,} | | |',
           f'| **Still open** | {tf - nf - len(timer):,} | | |\n',
           *codebase(), *still_open(scope, best, done | set(timer)),
           '## Over time\n', f'![history](history.svg?v={nf})\n']
    week = [r for r in rows if (now - r[0]).total_seconds() <= 7 * 86400]
    if len(week) >= 2 and week[-1][2] > week[0][2]:
        out.append(f'Last 7 days: **{week[-1][2] - week[0][2]:,} more functions**.\n')

    out += ['## By function size\n', f'![by function size](sizes.svg?v={nf})\n', '| size (bytes) | done | total | |', '|---|---:|---:|---|']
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
        contributors_svg(cs, os.path.join(DOCS, 'top_contributors.svg'))
        out += ['\n## Top contributors\n', f'![top contributors](top_contributors.svg?v={nf})\n']

    by = {}
    for a, (s, n) in scope.items():
        k = area(n); e = by.setdefault(k, [0, 0]); e[1] += 1; e[0] += a in done
    top = sorted(by.items(), key=lambda kv: -kv[1][1])[:25]
    out += ['\n## By game area (largest 25, by name prefix)\n', '| area | done | total | |', '|---|---:|---:|---|']
    for k, (d, t) in top:
        out.append(f'| `{k}` | {d:,} | {t:,} | `{bar(100 * d / t, 15)}` {100 * d / t:.1f}% |')

    cl = os.path.join(ROOT, 'matched/claims.tsv')
    out.append('')
    if os.path.exists(cl):
        import whoboard
        committed = subprocess.run(['git', 'ls-files', 'matched/log'], cwd=ROOT, capture_output=True,
                                   text=True).stdout.split()
        finished = {os.path.basename(f)[:-4] for f in committed if f.endswith('.tsv')}
        out += whoboard.section(list(csv.DictReader(open(cl), delimiter='\t')), finished)
    else:
        out += ['## Who is working on what\n', 'No claims yet (see CONTRIBUTING.md).']

    # recent matches: newest by the time of the commit that brought the function to 100%
    hist = file_history()
    def when(a):
        p = os.path.join(ROOT, files[a])
        return hist['match'].get(a) or hist['added'].get(files[a]) or (os.path.getmtime(p) if os.path.exists(p) else 0)
    rec = sorted(done | set(timer), key=lambda a: -when(a))[:15]
    out += ['\n## Latest matches\n', '| address | function | bytes |', '|---|---|---:|']
    for a in rec:
        out.append(f'| [{a}](../{files[a]}) | `{scope[a][1]}` | {scope[a][0]} |')
    open(os.path.join(DOCS, 'PROGRESS.md'), 'w').write('\n'.join(out) + '\n')
    print(f'dashboard: docs/PROGRESS.md ({nf} functions, {len(rows)} history points)')

if __name__ == '__main__':
    main()
