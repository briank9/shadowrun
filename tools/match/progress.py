#!/usr/bin/env python3
"""progress.py - re-check matched/*.cpp with VS2005, then update the progress bar (docs/progress.svg + README).

Usage: python3 -I tools/match/progress.py [--all]     (--all: recompile every file, not only changed ones)
       python3 -I tools/match/progress.py --files matched/a.cpp ...   (commit-time update: only these files)
       python3 -I tools/match/progress.py --files-from list.txt       (same, for long lists)

Scope = every function in src/Shadowrun_exe_functions.tsv, including the Havok and Wwise libraries (in scope since
Dec 16: the port needs them; LIB below only labels them), except compiler-generated EH funclets (Unwind@/Catch@,
they are emitted with their parent function) and XLIVE imports, and linker stubs (5-byte jmp thunks, 6-byte jmp [IAT] import stubs). Matched = a 100% byte match from tools/match/check.py.
Results are cached in matched/status.tsv by file hash, so only changed files are recompiled.
"""
import csv, hashlib, os, sys, glob
from concurrent.futures import ThreadPoolExecutor

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from compare import ROOT          # noqa: E402
from check import check           # noqa: E402

STATUS = os.path.join(ROOT, 'matched/status.tsv')
SVG = os.path.join(ROOT, 'docs/progress.svg')
README = os.path.join(ROOT, 'README.md')
LIB = ('Havok::', 'hk', 'Wwise::', 'AK::', 'Havok_FUN_', 'Wwise_FUN_')   # labels only; counted since Dec 16
import re
ASM = re.compile(r'__declspec\s*\(\s*naked\s*\)|\b_?_asm\b')
GENERATED = ('Unwind@', 'Catch@', 'Catch_All@', 'XLIVE.DLL::')   # EH funclets come with their parent; imports

def in_scope(name):
    return not name.startswith(GENERATED)

_PE = None
def is_thunk(r):
    """linker-made stubs, not source code: 5-byte `jmp rel32` (ILT thunk) and 6-byte `jmp [IAT]` (import stub)"""
    global _PE
    if r['size'] not in ('5', '6'): return False
    if _PE is None:
        from pecoff import PE
        _PE = PE(os.path.join(ROOT, 'bin/Shadowrun.exe'))
    b = _PE.func_bytes(int(r['address'], 16), int(r['size']))[0]
    return (len(b) == 5 and b[0] == 0xe9) or (len(b) == 6 and b[:2] == b'\xff\x25')

def load_status():
    st = {}
    if os.path.exists(STATUS):
        for r in csv.DictReader(open(STATUS), delimiter='\t'):
            st.setdefault(r['file'], []).append(r)
    return st

def main():
    force = '--all' in sys.argv
    # --files a.cpp b.cpp ...: recompile only these (the files being committed); every other file keeps its stored
    # rows, even if it changed on disk (e.g. an agent is still working on it), and files with no stored rows are
    # left out. This keeps a commit-time update fast and counts only committed work.
    only = None
    if '--files' in sys.argv:
        only = {os.path.normpath(f).replace(os.sep, '/') for f in sys.argv[sys.argv.index('--files') + 1:]}
    if '--files-from' in sys.argv:            # same as --files, list read from a file (one path per line)
        lst = sys.argv[sys.argv.index('--files-from') + 1]
        only = {os.path.normpath(l.strip()).replace(os.sep, '/') for l in open(lst) if l.strip()}
    old = load_status()
    files = sorted(glob.glob(os.path.join(ROOT, 'matched/*.cpp')) + glob.glob(os.path.join(ROOT, 'matched/*.c')))
    # many files to (re)score: compile them ~30 per cl call with check_many (check.py's own scoring, verified
    # identical to check.py); SR_BATCH=0 turns this off
    def _rel(p):
        return os.path.relpath(p, ROOT).replace(os.sep, '/')
    def _stale(p):
        r = _rel(p)
        if only is not None and r not in only:
            return False
        if force or r not in old:
            return True
        try:
            return old[r][0]['hash'] != hashlib.sha1(open(p, 'rb').read()).hexdigest()[:12]
        except FileNotFoundError:
            return False
    need = [p for p in files if _stale(p)]
    pre = {}
    if len(need) > 40 and os.environ.get('SR_BATCH', '1') != '0':
        import check_many
        need = [p for p in need if not ASM.search(open(p, errors='replace').read())]
        pre = check_many.run(need)
    def one(path):
        rel = os.path.relpath(path, ROOT).replace(os.sep, '/')   # status.tsv keys use '/', also on Windows
        if only is not None and rel not in only:
            return old.get(rel, [])
        try:
            h = hashlib.sha1(open(path, 'rb').read()).hexdigest()[:12]
        except FileNotFoundError:               # an agent renamed/removed it while we were scanning
            return []
        if not force and rel in old and old[rel][0]['hash'] == h:
            return old[rel]
        asm = bool(ASM.search(open(path, errors='replace').read()))   # inline asm is not decompilation: never counts
        # a near miss must never round up to 100.0 (99.97% of a 4 KB function is one wrong byte, not a match)
        return [{'file': rel, 'hash': h, 'address': f'{va:08x}', 'name': name,
                 'score': '0.0' if asm else f'{sc if sc == 100.0 else min(sc, 99.9):.1f}', 'bytes': str(el)}
                for va, name, _, sc, _, el in (pre[path] if path in pre else check(path, quiet=True))]
    with ThreadPoolExecutor(int(os.environ.get('SR_JOBS', '10'))) as ex:
        rows = [r for rs in ex.map(one, files) for r in rs]
    with open(STATUS, 'w', newline='') as f:
        w = csv.DictWriter(f, ['file', 'hash', 'address', 'name', 'score', 'bytes'], delimiter='\t', lineterminator='\n')
        w.writeheader(); w.writerows(rows)

    funcs = list(csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t'))
    scope = {r['address'].lower(): int(r['size']) for r in funcs if in_scope(r['name']) and not is_thunk(r)}
    done = {r['address'] for r in rows if float(r['score']) == 100.0 and r['address'] in scope}
    near = {r['address'] for r in rows if 90.0 <= float(r['score']) < 100.0 and r['address'] in scope} - done
    nf, tf = len(done), len(scope)
    nb, tb = sum(scope[a] for a in done), sum(scope.values())
    pf, pb = 100.0 * nf / tf, 100.0 * nb / tb
    write_svg(pf, pb, nf, tf, nb, tb, len(near))
    write_readme(pf, pb, nf, tf, nb, tb, len(near))
    print(f'matched {nf}/{tf} functions ({pf:.2f}%), {nb:,}/{tb:,} bytes ({pb:.2f}%); {len(near)} at 90-99.9%')
    try:
        import dashboard; dashboard.main()
    except Exception as e:                      # the dashboard must never break the progress run
        print('dashboard failed:', e)

# ---- visuals: a dark neon "terminal" card, the same look in GitHub light and dark mode ----
FONT = 'ui-monospace,SFMono-Regular,Menlo,Consolas,Liberation Mono,monospace'
C = {'bg0': '#060912', 'bg1': '#0d1328', 'line': '#1d2a4f', 'track': '#0f1730', 'dim': '#6f80a8', 'txt': '#dce8ff',
     'cyan': '#00f0ff', 'blue': '#3d7bff', 'pink': '#ff2bd6', 'violet': '#8b3dff', 'lime': '#b6ff3b', 'amber': '#ffb02e'}
HISTORY = os.path.join(ROOT, 'docs/history.tsv')

def svg_esc(s):
    return str(s).replace('&', '&amp;').replace('<', '&lt;').replace('>', '&gt;')

def card_defs(W, H):
    """shared <defs> + background (rounded dark card, glows, grid, scanlines) for every generated SVG"""
    return (
        '<defs>'
        f'<linearGradient id="bg" x1="0" y1="0" x2="1" y2="1"><stop offset="0" stop-color="{C["bg1"]}"/>'
        f'<stop offset="1" stop-color="{C["bg0"]}"/></linearGradient>'
        f'<radialGradient id="g1" cx="0.08" cy="0" r="0.7"><stop offset="0" stop-color="{C["cyan"]}" stop-opacity=".16"/>'
        f'<stop offset="1" stop-color="{C["cyan"]}" stop-opacity="0"/></radialGradient>'
        f'<radialGradient id="g2" cx="1" cy="1" r="0.7"><stop offset="0" stop-color="{C["pink"]}" stop-opacity=".14"/>'
        f'<stop offset="1" stop-color="{C["pink"]}" stop-opacity="0"/></radialGradient>'
        f'<linearGradient id="gf" x1="0" x2="1"><stop offset="0" stop-color="{C["blue"]}"/><stop offset="1" stop-color="{C["cyan"]}"/></linearGradient>'
        f'<linearGradient id="gb" x1="0" x2="1"><stop offset="0" stop-color="{C["violet"]}"/><stop offset="1" stop-color="{C["pink"]}"/></linearGradient>'
        f'<linearGradient id="rule" x1="0" x2="1"><stop offset="0" stop-color="{C["cyan"]}"/><stop offset=".55" stop-color="{C["pink"]}"/>'
        f'<stop offset="1" stop-color="{C["pink"]}" stop-opacity="0"/></linearGradient>'
        '<linearGradient id="shine" x1="0" x2="1"><stop offset="0" stop-color="#fff" stop-opacity="0"/>'
        '<stop offset=".5" stop-color="#fff" stop-opacity=".45"/><stop offset="1" stop-color="#fff" stop-opacity="0"/></linearGradient>'
        f'<pattern id="grid" width="28" height="28" patternUnits="userSpaceOnUse"><path d="M28 0H0V28" fill="none" stroke="{C["line"]}" stroke-width=".6" opacity=".55"/></pattern>'
        '<pattern id="scan" width="4" height="3" patternUnits="userSpaceOnUse"><rect width="4" height="1" fill="#000" opacity=".35"/></pattern>'
        '<pattern id="seg" width="7" height="10" patternUnits="userSpaceOnUse"><rect x="5.5" width="1.5" height="10" fill="#000" opacity=".45"/></pattern>'
        '<filter id="glow" x="-20%" y="-60%" width="140%" height="220%"><feGaussianBlur stdDeviation="3.2" result="b"/>'
        '<feMerge><feMergeNode in="b"/><feMergeNode in="SourceGraphic"/></feMerge></filter>'
        f'<clipPath id="card"><rect width="{W}" height="{H}" rx="14"/></clipPath>'
        '</defs>'
        f'<g clip-path="url(#card)"><rect width="{W}" height="{H}" fill="url(#bg)"/><rect width="{W}" height="{H}" fill="url(#grid)"/>'
        f'<rect width="{W}" height="{H}" fill="url(#g1)"/><rect width="{W}" height="{H}" fill="url(#g2)"/>'
        f'<rect class="sweep" y="-60" width="{W}" height="60" fill="{C["cyan"]}" opacity=".035"/>'
        f'<rect width="{W}" height="{H}" fill="url(#scan)"/></g>'
        f'<rect x=".75" y=".75" width="{W - 1.5}" height="{H - 1.5}" rx="13.5" fill="none" stroke="{C["line"]}" stroke-width="1.5"/>'
        # corner brackets
        + ''.join(f'<path d="{d}" fill="none" stroke="{C["cyan"]}" stroke-width="2" opacity=".7"/>' for d in (
            'M10 26V10H26', f'M{W-26} 10H{W-10}V26', f'M10 {H-26}V{H-10}H26', f'M{W-26} {H-10}H{W-10}V{H-26}')))

def card_style(H):
    return ('<style>'
            f'text{{font-family:{FONT}}}'
            f'.dim{{fill:{C["dim"]}}}'
            f'.txt{{fill:{C["txt"]}}}'
            '.blink{animation:bl 1.6s steps(2,start) infinite}@keyframes bl{to{visibility:hidden}}'
            f'.sweep{{animation:sw 7s linear infinite}}@keyframes sw{{to{{transform:translateY({H + 60}px)}}}}'
            '.pulse{animation:pu 2s ease-in-out infinite;transform-box:fill-box;transform-origin:center}'
            '@keyframes pu{50%{transform:scale(2.2);opacity:0}}'
            '@media (prefers-reduced-motion:reduce){.blink,.sweep,.pulse{animation:none}}'
            '</style>')

def card_header(W, title, right):
    return (f'<text x="30" y="40" class="txt" font-size="15" font-weight="700" letter-spacing="2">'
            f'<tspan fill="{C["cyan"]}">&gt;</tspan> {svg_esc(title)}<tspan class="blink" fill="{C["cyan"]}">_</tspan></text>'
            f'<text x="{W - 30}" y="40" class="dim" font-size="11" letter-spacing="1.5" text-anchor="end">{svg_esc(right)}</text>'
            f'<rect x="30" y="52" width="{W - 60}" height="1.5" fill="url(#rule)" opacity=".8"/>')

def neon_bar(x, y, w, h, pct, grad, shine=True):
    fw = max(w * pct / 100.0, 2 if pct > 0 else 0)
    out = (f'<rect x="{x}" y="{y}" width="{w}" height="{h}" rx="{h/2}" fill="{C["track"]}" stroke="{C["line"]}"/>'
           f'<rect x="{x}" y="{y}" width="{fw:.1f}" height="{h}" rx="{h/2}" fill="url(#{grad})" filter="url(#glow)"/>'
           f'<rect x="{x}" y="{y}" width="{fw:.1f}" height="{h}" rx="{h/2}" fill="url(#seg)"/>')
    if shine and fw > 30:
        out += (f'<svg x="{x}" y="{y}" width="{fw:.1f}" height="{h}"><rect y="0" width="60" height="{h}" fill="url(#shine)" opacity=".5">'
                f'<animate attributeName="x" from="-60" to="{fw:.0f}" dur="3.5s" repeatCount="indefinite"/></rect></svg>')
    return out

def load_history():
    rows = []
    if os.path.exists(HISTORY):
        import datetime as dt
        for l in open(HISTORY):
            p = l.rstrip('\n').split('\t')
            if len(p) == 3 and p[0] != 'time':
                rows.append((dt.datetime.fromisoformat(p[0]), float(p[1]), int(p[2])))
    return rows

def pace(rows, now):
    """functions/hour over the last ~24h of history, or None"""
    day = [r for r in rows if (now - r[0]).total_seconds() <= 86400]
    if len(day) >= 2 and day[-1][2] > day[0][2]:
        return (day[-1][2] - day[0][2]) / max((day[-1][0] - day[0][0]).total_seconds() / 3600, 0.1)
    return None

def write_svg(pf, pb, nf, tf, nb, tb, near=0):
    import datetime as dt
    W, H = 880, 330
    now = dt.datetime.now().replace(microsecond=0)
    hist = load_history()
    if not hist or hist[-1][2] != nf:
        hist.append((now, pf, nf))
    rate = pace(hist, now)
    o = [f'<svg xmlns="http://www.w3.org/2000/svg" width="{W}" height="{H}" viewBox="0 0 {W} {H}" role="img" '
         f'aria-label="Shadowrun (2007 PC) decompilation: {pf:.2f}% of functions and {pb:.2f}% of code bytes matched">',
         card_style(H), card_defs(W, H),
         card_header(W, 'SHADOWRUN (2007 PC) // DECOMPILATION', 'VS2005  ·  BYTE-EXACT  ·  NO INLINE ASM')]
    # live tag
    o.append(f'<circle cx="{W - 337}" cy="36" r="3.5" fill="{C["lime"]}"/><circle class="pulse" cx="{W - 337}" cy="36" r="3.5" fill="{C["lime"]}"/>')
    # two big meters
    for x, label, pct, a, t, unit, grad, col in (
            (30, 'FUNCTIONS MATCHED', pf, nf, tf, 'fn', 'gf', C['cyan']),
            (466, 'CODE BYTES MATCHED', pb, nb, tb, 'B', 'gb', C['pink'])):
        o.append(f'<text x="{x}" y="86" class="dim" font-size="11" letter-spacing="2">{label}</text>')
        o.append(f'<text x="{x}" y="138" font-size="50" font-weight="800" fill="url(#{grad})" filter="url(#glow)">'
                 f'{pct:.2f}<tspan font-size="28" fill="{col}">%</tspan></text>')
        o.append(f'<text x="{x + 384}" y="138" class="txt" font-size="13" text-anchor="end">{a:,}'
                 f'<tspan fill="{C["dim"]}"> / {t:,} {unit}</tspan></text>')
        o.append(neon_bar(x, 152, 384, 12, pct, grad))
    # stat tiles
    tiles = [('NEAR 90-99.9%', f'{near:,}', C['amber'], 'fn almost there'),
             ('PACE', f'{rate:,.0f}' if rate else '--', C['lime'], 'fn / hour (24h)'),
             ('TO GO', f'{tf - nf:,}', C['txt'], 'fn left')]
    for i, (lab, val, col, sub) in enumerate(tiles):
        tx = 30 + i * 132
        o.append(f'<rect x="{tx}" y="196" width="120" height="86" rx="8" fill="{C["bg0"]}" fill-opacity=".65" stroke="{C["line"]}"/>'
                 f'<rect x="{tx}" y="196" width="3" height="86" rx="1.5" fill="{col}"/>'
                 f'<text x="{tx + 14}" y="218" class="dim" font-size="10" letter-spacing="1.5">{lab}</text>'
                 f'<text x="{tx + 14}" y="250" font-size="24" font-weight="800" fill="{col}">{val}</text>'
                 f'<text x="{tx + 14}" y="270" class="dim" font-size="10">{sub}</text>')
    # sparkline of the history
    px, py, pw, ph = 466, 196, 384, 86
    o.append(f'<rect x="{px}" y="{py}" width="{pw}" height="{ph}" rx="8" fill="{C["bg0"]}" fill-opacity=".65" stroke="{C["line"]}"/>'
             f'<text x="{px + 14}" y="{py + 22}" class="dim" font-size="10" letter-spacing="1.5">HISTORY  ·  FUNCTIONS %</text>')
    if len(hist) >= 2:
        t0, t1 = hist[0][0], hist[-1][0]
        span = max((t1 - t0).total_seconds(), 1)
        top = max(r[1] for r in hist) or 1
        sx = lambda t: px + 14 + (pw - 28) * (t - t0).total_seconds() / span
        sy = lambda v: py + ph - 12 - (ph - 42) * v / top
        pts = [(sx(t), sy(v)) for t, v, _ in hist]
        line = ' '.join(f'{a:.1f},{b:.1f}' for a, b in pts)
        o.append('<linearGradient id="spa" x1="0" y1="0" x2="0" y2="1">'
                 f'<stop offset="0" stop-color="{C["cyan"]}" stop-opacity=".45"/><stop offset="1" stop-color="{C["cyan"]}" stop-opacity="0"/></linearGradient>'
                 f'<polygon points="{pts[0][0]:.1f},{py + ph - 12} {line} {pts[-1][0]:.1f},{py + ph - 12}" fill="url(#spa)"/>'
                 f'<polyline points="{line}" fill="none" stroke="url(#gf)" stroke-width="2" stroke-linejoin="round" filter="url(#glow)"/>'
                 f'<circle cx="{pts[-1][0]:.1f}" cy="{pts[-1][1]:.1f}" r="3.5" fill="{C["cyan"]}"/>'
                 f'<circle class="pulse" cx="{pts[-1][0]:.1f}" cy="{pts[-1][1]:.1f}" r="3.5" fill="{C["cyan"]}"/>'
                 f'<text x="{px + pw - 14}" y="{py + 22}" class="dim" font-size="10" letter-spacing="1" text-anchor="end">{t0:%b %d} → {t1:%b %d}</text>')
    o.append(f'<text x="30" y="{H - 22}" class="dim" font-size="10" letter-spacing=".5">'
             f'<tspan fill="{C["cyan"]}">$</tspan> check.py: every function recompiled with cl.exe 14.00 and diffed byte for byte. only 100% counts.</text>'
             f'<text x="{W - 30}" y="{H - 22}" class="dim" font-size="10" text-anchor="end" letter-spacing=".5">{now:%Y-%m-%d %H:%M}</text>')
    o.append('</svg>\n')
    os.makedirs(os.path.dirname(SVG), exist_ok=True)
    open(SVG, 'w').write(''.join(o))

def badge(label, msg, color):
    from urllib.parse import quote
    q = lambda s: quote(s.replace('-', '--').replace('_', '__'), safe='')
    return (f'<img alt="{label}: {msg}" src="https://img.shields.io/badge/{q(label)}-{q(msg)}-{color}'
            f'?style=for-the-badge&labelColor=0d1328">')

def write_readme(pf, pb, nf, tf, nb, tb, near):
    start, end = '<!-- PROGRESS:START -->', '<!-- PROGRESS:END -->'
    filled = round(pb / 5)
    badges = ' '.join([badge('functions', f'{pf:.2f}%', '00e5ff'), badge('code bytes', f'{pb:.2f}%', 'ff2bd6'),
                       badge('near', f'{near:,} at 90-99.9%', 'ffb02e'), badge('compiler', 'VS2005 cl.exe', '3d7bff'),
                       badge('match', '100% or nothing', 'b6ff3b')])
    block = (f'{start}\n<p align="center"><a href="docs/PROGRESS.md"><img src="docs/progress.svg?v={nf}" width="880" '
             f'alt="{pf:.2f}% of functions and {pb:.2f}% of code bytes matched"></a></p>\n\n'
             f'<p align="center">{badges}</p>\n\n'
             f'<p align="center"><code>{"█" * filled}{"░" * (20 - filled)}</code> <b>{pb:.2f}%</b> of code bytes '
             f'({nf:,} / {tf:,} functions = {pf:.2f}%) byte-identical with VS2005. '
             f'{near:,} more within 90-99.9%.<br>\n'
             f'<sub>Code = all functions of the exe, including the Havok and Wwise libraries, except compiler-generated exception funclets and linker stubs. '
             f'Updated by <code>python3 -I tools/match/progress.py</code> on every commit.</sub></p>\n{end}')
    txt = open(README).read()
    if start in txt:
        a, b = txt.index(start), txt.index(end) + len(end)
        txt = txt[:a] + block + txt[b:]
    else:
        lines = txt.split('\n', 1)
        txt = lines[0] + '\n\n' + block + '\n' + (lines[1] if len(lines) > 1 else '')
    # ?v=<count>: GitHub lets browsers cache repo images, so without a changing URL the page shows old charts
    txt = re.sub(r'docs/(history|sizes|top_contributors)\.svg(\?v=\d+)?', lambda m: f'docs/{m.group(1)}.svg?v={nf}', txt)
    open(README, 'w').write(txt)

if __name__ == '__main__':
    main()
