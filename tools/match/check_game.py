#!/usr/bin/env python3
"""check_game.py - check real source files (game/source/*.cpp) against the exe, function by function.

  python3 -I tools/match/check_game.py [game/source/Havok.cpp ...] [--keep out.cpp]     (default: all files)

The files use shared headers. The compile job only gets one file, so the project's own #include "..." lines are pasted in
first (searched next to the file, then in the include folder beside its source folder, so a copy of game/ works too). Everything else is check.py: every `// FUNCTION: <address> <symbol>`
line is compared byte for byte. Exit code 1 if any function is not a 100% match.

`// INLINE: <address> <symbol>` lines are checked too. The exe holds a copy of many inline functions that were inlined everywhere;
cl leaves those out. So there is a second compile, in which the classes are marked __declspec(dllexport) and every
`// INSTANTIATE: <declaration>` line is switched on, which makes cl write them all. The sources stay as they are.
"""
import glob, os, re, sys, tempfile
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
from check import check                                                 # noqa: E402
ROOT = os.path.dirname(os.path.dirname(HERE)); INC = os.path.join(ROOT, 'game', 'include')

def flatten(path, seen, inc=None):
    inc = inc or next((d for d in [os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(path))), 'include')] if os.path.isdir(d)), INC)
    path = os.path.normpath(path)
    if path in seen: return ''
    seen.add(path); out = []
    for l in open(path):
        m = re.match(r'\s*#\s*include\s*"([^"]+)"', l)
        if m:
            p = next((q for q in (os.path.join(d, m.group(1)) for d in (os.path.dirname(path), inc)) if os.path.exists(q)), None)
            if not p: sys.exit(f'{path}: cannot find {m.group(1)}')
            out.append(flatten(p, seen, inc))
        elif not re.match(r'\s*#\s*pragma\s+once', l): out.append(l)
    return ''.join(out)

def inline_version(t):
    t = t.replace('// FUNCTION:', '// F:').replace('// INLINE:', '// FUNCTION:')
    out, more, prev = [], [], ''
    for l in t.splitlines(True):
        m = re.match(r'\s*// INSTANTIATE:\s*(.+)', l)
        if m: more.append(m.group(1) + '\n')
        if re.match(r'(class|struct (__declspec\(align\(16\)\) )?)\s*\w+[^;]*$', l) and not prev.startswith('template'):
            l = re.sub(r'^(class|struct)', r'\1 __declspec(dllexport)', l)
        out.append(l); prev = l
    return ''.join(out + ['\n'] + more)

def main():
    a = sys.argv[1:]; keep = None
    if '--keep' in a: i = a.index('--keep'); keep = a[i + 1]; del a[i:i + 2]
    bad = n = 0; seen = set()
    for f in a or sorted(glob.glob(os.path.join(ROOT, 'game', 'source', '**', '*.cpp'), recursive=True)):
        with tempfile.TemporaryDirectory(prefix='srgame') as d:
            t = keep or os.path.join(d, os.path.basename(f)); flat = flatten(os.path.abspath(f), set()); open(t, 'w').write(flat)
            r = check(t, quiet=True)
            if '// INLINE:' in flat:
                t = os.path.join(d, 'inline_' + os.path.basename(f)); open(t, 'w').write(inline_version(flat))
                r += check(t, quiet=True)
        for va, name, sym, sc, ol, el in r:
            n += 1; bad += sc != 100.0; seen.add(va)
            print(f"{'MATCH' if sc == 100.0 else 'DIFF '} {va:08x} {min(sc, 99.9) if sc != 100.0 else sc:.1f}%  {ol}/{el} bytes  {sym}")
    print(f'{n - bad} of {n} functions match' + (f' ({len(seen)} different ones; header functions are checked with every file)' if len(seen) != n else '')); sys.exit(bool(bad))
main()
