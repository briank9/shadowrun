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
import asmrule                    # noqa: E402

STATUS = os.path.join(ROOT, 'matched/status.tsv')
SVG = os.path.join(ROOT, 'docs/progress.svg')
README = os.path.join(ROOT, 'README.md')
TIMER = os.path.join(ROOT, 'docs/havok_timer_matches.tsv')   # files with the marked Havok timer: listed, not counted
LIB = ('Havok::', 'hk', 'Wwise::', 'AK::', 'Havok_FUN_', 'Wwise_FUN_')   # labels only; counted since Dec 16
import re
ASM = asmrule.ASM
GENERATED = ('Unwind@', 'Catch@', 'Catch_All@', 'XLIVE.DLL::')   # EH funclets come with their parent; imports

def in_scope(name):
    return not name.startswith(GENERATED)

# Microsoft runtime code, linker stubs and data: listed and explained in docs/NOT_GAME_CODE.md
NOT_GAME = {r['address'].lower() for r in csv.DictReader(open(os.path.join(ROOT, 'src/not_game_code.tsv')), delimiter='\t')}

_PE = None
def is_thunk(r):
    """not source code of the game: 5-byte `jmp rel32` (ILT thunk), 6-byte `jmp [IAT]` (import stub), and the functions in
    src/not_game_code.tsv"""
    global _PE
    if r['address'].lower() in NOT_GAME: return True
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

def timer_rows(rows, force):
    """real scores of the files whose only inline assembly is the marked Havok timer (status.tsv has them at 0.0)"""
    old = {}
    if os.path.exists(TIMER) and not force:
        for r in csv.DictReader(open(TIMER), delimiter='\t'):
            old.setdefault((r['file'], r['hash']), []).append(r)
    todo = {}
    for r in rows:
        if float(r['score']) == 0.0 and (r['file'], r['hash']) not in todo:
            p = os.path.join(ROOT, r['file'])
            try:
                data = open(p, 'rb').read()
            except FileNotFoundError:
                continue
            # a file that changed since its stored row (someone is still working on it) waits for its next commit
            if hashlib.sha1(data).hexdigest()[:12] == r['hash'] and asmrule.kind(data.decode('utf-8', 'replace')) == 'timer':
                todo[(r['file'], r['hash'])] = p
    def one(item):
        key, path = item
        if key in old:
            return old[key]
        return [{'file': key[0], 'hash': key[1], 'address': f'{va:08x}', 'name': name,
                 'score': f'{sc if sc == 100.0 else min(sc, 99.9):.1f}', 'bytes': str(el)}
                for va, name, _, sc, _, el in check(path, quiet=True)]
    with ThreadPoolExecutor(int(os.environ.get('SR_JOBS', '10'))) as ex:
        out = [r for rs in ex.map(one, sorted(todo.items())) for r in rs]
    with open(TIMER, 'w', newline='') as f:
        w = csv.DictWriter(f, ['file', 'hash', 'address', 'name', 'score', 'bytes'], delimiter='\t', lineterminator='\n')
        w.writeheader(); w.writerows(out)
    return out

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
    # files kept for reference whose address is no longer a function of its own (it was the middle of another one)
    known = {r['address'].lower() for r in csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t')}
    files = [p for p in files if os.path.basename(p)[:8].lower() in known
             or not open(p, errors='replace').read(60).startswith('// OLD VERSION')]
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
    timer = {r['address'] for r in timer_rows(rows, force) if float(r['score']) == 100.0 and r['address'] in scope} - done
    near -= timer
    nt, ntb = len(timer), sum(scope[a] for a in timer)
    nf, tf = len(done), len(scope)
    nb, tb = sum(scope[a] for a in done), sum(scope.values())
    pf, pb = 100.0 * nf / tf, 100.0 * nb / tb
    write_svg(pf, pb, nf, tf, nb, tb, len(near), nt, ntb)
    write_readme(pf, pb, nf, tf, nb, tb, len(near), nt, ntb)
    print(f'matched {nf}/{tf} functions ({pf:.2f}%), {nb:,}/{tb:,} bytes ({pb:.2f}%); {len(near)} at 90-99.9%')
    if nt:
        print(f'not counted: {nt} more functions ({ntb:,} bytes) match with Havok\'s or Wwise\'s own assembly (docs/INLINE_ASM.md)')
    try:
        import dashboard; dashboard.main()
    except Exception as e:                      # the dashboard must never break the progress run
        print('dashboard failed:', e)

# ---- visuals: a dark neon "terminal" card, the same look in GitHub light and dark mode ----
FONT = "Bahnschrift,'DIN Alternate','DIN Condensed',Eurostile,'Arial Narrow','Helvetica Neue',Arial,sans-serif"
# theme: the game's own UI (Shadowrun 2007). Shell screens: navy fades, a dark band with slate outline, soft-blue corner
# brackets (colours sampled from the HD UI Elements mod's raw assets); in-game HUD: orange panels, amber dots, green bar.
C = {'bg0': '#0f0f1e', 'bg1': '#282f49', 'line': '#464e62', 'track': '#0f0f1e', 'dim': '#8a93b4', 'txt': '#e3e7f6',
     'cyan': '#8eb5de', 'blue': '#828cb4', 'pink': '#e0662a', 'violet': '#b8461c', 'lime': '#5cc24a', 'amber': '#f0a83a',
     'rust': '#2c140c', 'orange': '#c8541e', 'navy': '#1a2036'}
HISTORY = os.path.join(ROOT, 'docs/history.tsv')

def svg_esc(s):
    return str(s).replace('&', '&amp;').replace('<', '&lt;').replace('>', '&gt;')

def card_defs(W, H):
    """shared <defs> + background for every generated SVG: a shell-screen card (navy fade, dark header band,
    soft-blue corner brackets)"""
    return (
        '<defs>'
        f'<linearGradient id="bg" x1="0" y1="0" x2="0" y2="1"><stop offset="0" stop-color="{C["bg1"]}"/>'
        f'<stop offset="1" stop-color="{C["navy"]}"/></linearGradient>'
        f'<radialGradient id="g1" cx="0" cy="0" r="0.9"><stop offset="0" stop-color="#3a4468" stop-opacity=".9"/>'
        f'<stop offset="1" stop-color="#3a4468" stop-opacity="0"/></radialGradient>'
        f'<linearGradient id="band" x1="0" x2="1"><stop offset="0" stop-color="{C["bg0"]}" stop-opacity=".95"/>'
        f'<stop offset=".7" stop-color="{C["bg0"]}" stop-opacity=".8"/><stop offset="1" stop-color="{C["bg0"]}" stop-opacity=".35"/></linearGradient>'
        f'<linearGradient id="gf" x1="0" x2="1"><stop offset="0" stop-color="{C["blue"]}"/><stop offset="1" stop-color="{C["cyan"]}"/></linearGradient>'
        f'<linearGradient id="gb" x1="0" x2="1"><stop offset="0" stop-color="{C["violet"]}"/><stop offset="1" stop-color="{C["pink"]}"/></linearGradient>'
        f'<linearGradient id="rule" x1="0" x2="1"><stop offset="0" stop-color="{C["line"]}"/><stop offset=".6" stop-color="{C["line"]}"/>'
        f'<stop offset="1" stop-color="{C["line"]}" stop-opacity="0"/></linearGradient>'
        '<linearGradient id="shine" x1="0" x2="1"><stop offset="0" stop-color="#fff" stop-opacity="0"/>'
        '<stop offset=".5" stop-color="#fff" stop-opacity=".35"/><stop offset="1" stop-color="#fff" stop-opacity="0"/></linearGradient>'
        '<pattern id="seg" width="6" height="10" patternUnits="userSpaceOnUse"><rect x="5" width="1" height="10" fill="#000" opacity=".35"/></pattern>'
        '<filter id="glow" x="-20%" y="-60%" width="140%" height="220%"><feGaussianBlur stdDeviation="2.4" result="b"/>'
        '<feMerge><feMergeNode in="b"/><feMergeNode in="SourceGraphic"/></feMerge></filter>'
        '<filter id="soft" x="-50%" y="-50%" width="200%" height="200%"><feGaussianBlur stdDeviation="3"/></filter>'
        f'<clipPath id="card"><rect width="{W}" height="{H}" rx="18"/></clipPath>'
        '</defs>'
        f'<g clip-path="url(#card)"><rect width="{W}" height="{H}" fill="url(#bg)"/><rect width="{W}" height="{H}" fill="url(#g1)"/>'
        f'<rect y="14" width="{W}" height="50" fill="url(#band)"/>'
        f'<rect y="14" width="{W}" height="1.5" fill="url(#rule)"/><rect y="62.5" width="{W}" height="1.5" fill="url(#rule)"/></g>'
        f'<rect x=".75" y=".75" width="{W - 1.5}" height="{H - 1.5}" rx="17.5" fill="none" stroke="{C["line"]}" stroke-width="1.5"/>'
        # soft-blue corner brackets, as on the game's loading/setup screens
        + ''.join(f'<path d="{d}" fill="none" stroke="{C["cyan"]}" stroke-width="{w}" stroke-linecap="round" opacity="{o}"{f}/>'
                  for d in ('M12 30V12H30', f'M{W-30} 12H{W-12}V30', f'M12 {H-30}V{H-12}H30', f'M{W-30} {H-12}H{W-12}V{H-30}')
                  for w, o, f in ((6, .35, ' filter="url(#soft)"'), (3, .9, ''))))

def card_style(H):
    return ('<style>'
            f'text{{font-family:{FONT};font-weight:600}}'
            f'.dim{{fill:{C["dim"]}}}'
            f'.txt{{fill:{C["txt"]}}}'
            '.blink{animation:bl 1.6s steps(2,start) infinite}@keyframes bl{to{visibility:hidden}}'
            '.pulse{animation:pu 2s ease-in-out infinite;transform-box:fill-box;transform-origin:center}'
            '@keyframes pu{50%{transform:scale(2.2);opacity:0}}'
            '@media (prefers-reduced-motion:reduce){.blink,.pulse{animation:none}}'
            '</style>')

def card_header(W, title, right):
    title = svg_esc(title).replace(' // ', ' <tspan fill="%s">|</tspan> ' % C['cyan'])
    return (f'<text x="34" y="46" class="txt" font-size="19" letter-spacing="2.5">{title}</text>'
            f'<text x="{W - 34}" y="45" class="dim" font-size="11" letter-spacing="2" text-anchor="end">{svg_esc(right)}</text>')

def hud_dots(x, y, n=3, col=None):
    """the in-game HUD's column of amber dots"""
    col = col or C['amber']
    return ''.join(f'<circle cx="{x}" cy="{y + i * 13}" r="4" fill="{col}" stroke="#7a3a10" stroke-width="1.2"/>' for i in range(n))

_PIPCLIP = [0]

def neon_bar(x, y, w, h, pct, grad=None, shine=True):
    """the game's HUD pip meter, laid on its side: a row of round amber pips on a dark rust rail, lit from the
    left up to pct, flat fill; the last pip is filled left-to-right by the remainder. grad/shine are kept for old callers."""
    d = h + 2                      # pip diameter
    gap = max(round(d * 0.45), 3)
    n = max(int((w + gap) // (d + gap)), 1)
    step = (w - d) / max(n - 1, 1)
    r = d / 2
    cy = y + h / 2
    lit = pct / 100.0 * n
    out = [f'<rect x="{x - 4}" y="{cy - r - 3:.1f}" width="{w + 8}" height="{d + 6}" rx="{r + 3:.1f}" '
           f'fill="{C["rust"]}" stroke="#5a2a14" stroke-width="1"/>']
    for i in range(n):
        cx = x + r + i * step
        f = min(max(lit - i, 0.0), 1.0)
        out.append(f'<circle cx="{cx:.1f}" cy="{cy:.1f}" r="{r:.1f}" fill="#2a120a" stroke="#4a2414" stroke-width="1"/>')
        if f >= 0.999:
            out.append(f'<circle cx="{cx:.1f}" cy="{cy:.1f}" r="{r:.1f}" fill="{C["amber"]}"/>')
        elif f > 0:
            _PIPCLIP[0] += 1
            cid = f'pipc{_PIPCLIP[0]}'
            out.append(f'<clipPath id="{cid}"><rect x="{cx - r:.1f}" y="{cy - r:.1f}" width="{d * f:.1f}" height="{d:.1f}"/></clipPath>'
                       f'<circle cx="{cx:.1f}" cy="{cy:.1f}" r="{r:.1f}" fill="{C["amber"]}" clip-path="url(#{cid})"/>')
    return ''.join(out)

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

def write_svg(pf, pb, nf, tf, nb, tb, near=0, nt=0, ntb=0):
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
         card_header(W, 'SHADOWRUN (2007 PC) // DECOMPILATION', 'VS2005 + VS.NET 2003  ·  BYTE-EXACT  ·  NO INLINE ASM')]
    # live tag
    o.append(f'<circle cx="{W - 345}" cy="41" r="3.5" fill="{C["lime"]}"/><circle class="pulse" cx="{W - 345}" cy="41" r="3.5" fill="{C["lime"]}"/>')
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
    if nt:
        o.append(f'<text x="30" y="185" class="dim" font-size="11" letter-spacing=".5"><tspan fill="{C["amber"]}">+{nt}</tspan> more functions '
                 f'({ntb:,} B) match using Havok&#8217;s and Wwise&#8217;s own assembly, not counted above</text>')
    # stat tiles
    tiles = [('NEAR 90-99.9%', f'{near:,}', C['amber'], 'fn almost there'),
             ('PACE', f'{rate:,.0f}' if rate else '--', C['lime'], 'fn / hour (24h)'),
             ('TO GO', f'{tf - nf:,}', C['cyan'], 'fn left')]
    for i, (lab, val, col, sub) in enumerate(tiles):
        tx = 30 + i * 132
        o.append(f'<rect x="{tx}" y="196" width="120" height="86" rx="6" fill="{C["rust"]}" fill-opacity=".85" stroke="{C["orange"]}" stroke-width="1.5"/>'
                 + hud_dots(tx + 12, 222, 3, col) +
                 f'<text x="{tx + 26}" y="218" class="dim" font-size="10" letter-spacing="1.5">{lab}</text>'
                 f'<text x="{tx + 26}" y="252" font-size="26" fill="{col}">{val}</text>'
                 f'<text x="{tx + 26}" y="270" class="dim" font-size="10">{sub}</text>')
    # sparkline of the history
    px, py, pw, ph = 466, 196, 384, 86
    o.append(f'<rect x="{px}" y="{py}" width="{pw}" height="{ph}" rx="10" fill="{C["bg0"]}" fill-opacity=".7" stroke="{C["line"]}"/>'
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
             f'<tspan fill="{C["cyan"]}">//</tspan> check.py: every function recompiled with cl.exe 14.00 and diffed byte for byte. only 100% counts.</text>'
             f'<text x="{W - 30}" y="{H - 22}" class="dim" font-size="10" text-anchor="end" letter-spacing=".5">{now:%Y-%m-%d %H:%M}</text>')
    o.append('</svg>\n')
    os.makedirs(os.path.dirname(SVG), exist_ok=True)
    open(SVG, 'w').write(''.join(o))

def badge(label, msg, color):
    from urllib.parse import quote
    q = lambda s: quote(s.replace('-', '--').replace('_', '__'), safe='')
    return (f'<img alt="{label}: {msg}" src="https://img.shields.io/badge/{q(label)}-{q(msg)}-{color}'
            f'?style=for-the-badge&labelColor=0f0f1e">')

def write_readme(pf, pb, nf, tf, nb, tb, near, nt=0, ntb=0):
    start, end = '<!-- PROGRESS:START -->', '<!-- PROGRESS:END -->'
    filled = round(pb / 5)
    badges = ' '.join([badge('functions', f'{pf:.2f}%', '8eb5de'), badge('code bytes', f'{pb:.2f}%', 'e0662a'),
                       badge('near', f'{near:,} at 90-99.9%', 'f0a83a'), badge('compilers', 'VS2005 + VS.NET 2003', '828cb4'),
                       badge('match', '100% or nothing', '5cc24a')])
    extra = (f'<b>+{nt}</b> more functions ({ntb:,} bytes) match using Havok\'s or Wwise\'s own small timer and rounding assembly; they are '
             f'<a href="docs/havok_timer_matches.tsv">listed separately</a> and not counted here.<br>\n') if nt else ''
    block = (f'{start}\n<p align="center"><a href="docs/PROGRESS.md"><img src="docs/progress.svg?v={nf}" width="880" '
             f'alt="{pf:.2f}% of functions and {pb:.2f}% of code bytes matched"></a></p>\n\n'
             f'<p align="center">{badges}</p>\n\n'
             f'<p align="center"><code>{"█" * filled}{"░" * (20 - filled)}</code> <b>{pb:.2f}%</b> of code bytes '
             f'({nf:,} / {tf:,} functions = {pf:.2f}%) byte-identical with the original compilers. '
             f'{near:,} more within 90-99.9%.<br>\n{extra}'
             f'<sub>Code = all functions of the exe, including the Havok and Wwise libraries (Wwise was built with VS .NET 2003), except compiler-generated exception funclets and linker stubs. '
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
