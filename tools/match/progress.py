#!/usr/bin/env python3
"""progress.py - re-check matched/*.cpp with VS2005, then update the progress bar (docs/progress.svg + README).

Usage: python3 -I tools/match/progress.py [--all]     (--all: recompile every file, not only changed ones)
       python3 -I tools/match/progress.py --files matched/a.cpp ...   (commit-time update: only these files)

Scope ("game code") = every function in src/Shadowrun_exe_functions.tsv except the middleware libraries we do not
decompile: Havok (Havok::*, hk*) and Wwise (Wwise::*, AK::*), and compiler-generated EH funclets (Unwind@/Catch@,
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
LIB = ('Havok::', 'hk', 'Wwise::', 'AK::')
import re
ASM = re.compile(r'__declspec\s*\(\s*naked\s*\)|\b_?_asm\b')
GENERATED = ('Unwind@', 'Catch@', 'Catch_All@', 'XLIVE.DLL::')   # EH funclets come with their parent; imports

def in_scope(name):
    return not name.startswith(LIB + GENERATED)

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
        only = {os.path.normpath(f) for f in sys.argv[sys.argv.index('--files') + 1:]}
    old = load_status()
    files = sorted(glob.glob(os.path.join(ROOT, 'matched/*.cpp')) + glob.glob(os.path.join(ROOT, 'matched/*.c')))
    def one(path):
        rel = os.path.relpath(path, ROOT)
        if only is not None and rel not in only:
            return old.get(rel, [])
        try:
            h = hashlib.sha1(open(path, 'rb').read()).hexdigest()[:12]
        except FileNotFoundError:               # an agent renamed/removed it while we were scanning
            return []
        if not force and rel in old and old[rel][0]['hash'] == h:
            return old[rel]
        asm = bool(ASM.search(open(path, errors='replace').read()))   # inline asm is not decompilation: never counts
        return [{'file': rel, 'hash': h, 'address': f'{va:08x}', 'name': name,
                 'score': '0.0' if asm else f'{sc:.1f}', 'bytes': str(el)}
                for va, name, _, sc, _, el in check(path, quiet=True)]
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
    write_svg(pf, pb, nf, tf, nb, tb)
    write_readme(pf, pb, nf, tf, nb, tb, len(near))
    print(f'matched {nf}/{tf} functions ({pf:.2f}%), {nb:,}/{tb:,} bytes ({pb:.2f}%); {len(near)} at 90-99.9%')
    try:
        import dashboard; dashboard.main()
    except Exception as e:                      # the dashboard must never break the progress run
        print('dashboard failed:', e)

def write_svg(pf, pb, nf, tf, nb, tb):
    W, BW = 640, 600
    def bar(y, pct, label, color):
        w = max(BW * pct / 100.0, 1.5 if pct > 0 else 0)
        return (f'<text x="20" y="{y - 8}" class="t">{label}</text>'
                f'<rect x="20" y="{y}" width="{BW}" height="18" rx="4" fill="#e5e7eb"/>'
                f'<rect x="20" y="{y}" width="{w:.1f}" height="18" rx="4" fill="{color}"/>'
                f'<text x="{20 + BW}" y="{y - 8}" class="t" text-anchor="end">{pct:.2f}%</text>')
    os.makedirs(os.path.dirname(SVG), exist_ok=True)
    open(SVG, 'w').write(
        f'<svg xmlns="http://www.w3.org/2000/svg" width="{W}" height="120" viewBox="0 0 {W} 120">'
        '<style>.t{font:13px -apple-system,Segoe UI,Helvetica,Arial,sans-serif;fill:#57606a}</style>'
        '<rect width="100%" height="100%" rx="8" fill="#ffffff"/>'
        + bar(38, pf, f'Functions matched: {nf:,} / {tf:,}', '#2da44e')
        + bar(92, pb, f'Code bytes matched: {nb:,} / {tb:,}', '#0969da')
        + '</svg>\n')

def write_readme(pf, pb, nf, tf, nb, tb, near):
    start, end = '<!-- PROGRESS:START -->', '<!-- PROGRESS:END -->'
    filled = round(pb / 5)
    block = (f'{start}\n## Matching progress\n\n![progress](docs/progress.svg)\n\n'
             f'`{"█" * filled}{"░" * (20 - filled)}` **{pb:.2f}%** of game code bytes '
             f'({nf:,} / {tf:,} functions = {pf:.2f}%) byte-identical with VS2005. '
             f'{near} more within 90-99.9%.  \n'
             f'Game code = all functions except the Havok and Wwise libraries and compiler-generated exception funclets. '
             f'Updated by `python3 -I tools/match/progress.py`. **[Full dashboard](docs/PROGRESS.md)** (history, areas, who is working on what).\n{end}')
    txt = open(README).read()
    if start in txt:
        a, b = txt.index(start), txt.index(end) + len(end)
        txt = txt[:a] + block + txt[b:]
    else:
        lines = txt.split('\n', 1)
        txt = lines[0] + '\n\n' + block + '\n' + (lines[1] if len(lines) > 1 else '')
    open(README, 'w').write(txt)

if __name__ == '__main__':
    main()
