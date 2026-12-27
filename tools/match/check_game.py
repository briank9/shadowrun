#!/usr/bin/env python3
"""check_game.py - check real source files (game/source/*.cpp) against the exe, function by function.

  python3 -I tools/match/check_game.py [game/source/Havok.cpp ...] [--keep out.cpp]     (default: all files)

The files use shared headers. The compile job only gets one file, so the project's own #include "..." lines are pasted in
first (searched next to the file, then in game/include). Everything else is check.py: every `// FUNCTION: <address> <symbol>`
line is compared byte for byte. Exit code 1 if any function is not a 100% match.
"""
import glob, os, re, sys, tempfile
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
from check import check                                                 # noqa: E402
ROOT = os.path.dirname(os.path.dirname(HERE)); INC = os.path.join(ROOT, 'game', 'include')

def flatten(path, seen):
    path = os.path.normpath(path)
    if path in seen: return ''
    seen.add(path); out = []
    for l in open(path):
        m = re.match(r'\s*#\s*include\s*"([^"]+)"', l)
        if m:
            p = next((q for q in (os.path.join(d, m.group(1)) for d in (os.path.dirname(path), INC)) if os.path.exists(q)), None)
            if not p: sys.exit(f'{path}: cannot find {m.group(1)}')
            out.append(flatten(p, seen))
        elif not re.match(r'\s*#\s*pragma\s+once', l): out.append(l)
    return ''.join(out)

def main():
    a = sys.argv[1:]; keep = None
    if '--keep' in a: i = a.index('--keep'); keep = a[i + 1]; del a[i:i + 2]
    bad = n = 0
    for f in a or sorted(glob.glob(os.path.join(ROOT, 'game', 'source', '**', '*.cpp'), recursive=True)):
        with tempfile.TemporaryDirectory(prefix='srgame') as d:
            t = keep or os.path.join(d, os.path.basename(f)); open(t, 'w').write(flatten(os.path.abspath(f), set()))
            r = check(t, quiet=True)
        for va, name, sym, sc, ol, el in r:
            n += 1; bad += sc != 100.0
            print(f"{'MATCH' if sc == 100.0 else 'DIFF '} {va:08x} {min(sc, 99.9) if sc != 100.0 else sc:.1f}%  {ol}/{el} bytes  {sym}")
    print(f'{n - bad} of {n} functions match'); sys.exit(bool(bad))
main()
