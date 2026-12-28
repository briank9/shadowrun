#!/usr/bin/env python3
"""check_game.py - check real source files (game/source/*.cpp) against the exe, function by function.

  python3 -I tools/match/check_game.py [game/source/Havok.cpp ...] [--keep out.cpp]     (default: all files)

The files use shared headers. The compile job only gets one file, so the project's own #include "..." lines are pasted in
first (searched next to the file, then in the include folder beside its source folder, so a copy of game/ works too). Everything else is check.py: every `// FUNCTION: <address> <symbol>`
line is compared byte for byte, and constcheck.py compares the numbers and texts. Exit code 1 if anything is wrong.

`// INLINE: <address> <symbol>` lines are checked too. The exe holds a copy of many inline functions that were inlined everywhere;
cl leaves those out. So there is a second compile, in which the classes are marked __declspec(dllexport) and every
`// INSTANTIATE: <declaration>` line is switched on, which makes cl write them all. The sources stay as they are.

`// CHECKED ELSEWHERE: <address> ...` in a .cpp file: inline functions of its headers that the file does not use, and that come out
differently in this second compile because the file holds a function they call. They are listed as SKIP and must match in another file.
"""
import glob, os, re, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor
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

def elsewhere(t): return [va for l in re.findall(r'^// CHECKED ELSEWHERE:(.*)', t, re.M) for va in re.findall(r'\b[0-9a-f]{8}\b', l)]

def inline_version(t):
    for va in elsewhere(t): t = t.replace(f'// INLINE: {va} ', f'// I: {va} ')
    t = t.replace('// FUNCTION:', '// F:').replace('// INLINE:', '// FUNCTION:')
    out, more, prev = [], [], ''
    for l in t.splitlines(True):
        m = re.match(r'\s*// INSTANTIATE:\s*(.+)', l)
        if m: more.append(m.group(1) + '\n')
        if re.match(r'(class|struct (__declspec\(align\(16\)\) )?)\s*\w+[^;]*$', l) and not prev.startswith('template'):
            l = re.sub(r'^(class|struct)', r'\1 __declspec(dllexport)', l)
        out.append(l); prev = l
    return ''.join(out + ['\n'] + more)

OFF = re.compile(r'^\s*#\s*pragma\s+optimize\s*\(\s*""\s*,\s*off\s*\).*$', re.M)
def inline_versions(flat):
    """One second compile for normal files, two for a file that switches the optimization off up to its end: the INLINE lines in front of
    the switch are compared in a compile without it, the ones behind it in a compile with it. Every line is compared exactly once."""
    m = OFF.search(flat)
    if not m: return [('inline_', inline_version(flat))]
    if len(re.findall(r'^\s*#\s*pragma\s+optimize', flat, re.M)) != 1: sys.exit('#pragma optimize: only one switch, "off" up to the end of the file, is supported')
    front, back = flat[:m.start()], flat[m.end():]
    parts = [('inline_', front + back.replace('// INLINE:', '// I:')), ('unoptimized_', front.replace('// INLINE:', '// I:') + m.group(0) + back)]
    return [(name, inline_version(t)) for name, t in parts if '// INLINE:' in t]

def constants(t):
    """Numbers and texts that the code reads from data: a byte compare cannot see them, constcheck.py can."""
    p = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'constcheck.py'), t], capture_output=True, text=True)
    l = [x for x in p.stdout.splitlines() if x.startswith('CONST')]
    return l or ([] if p.returncode == 0 else [f'CONST check failed for {os.path.basename(t)}: ' + (p.stdout + p.stderr)[-300:]])

def main():
    a = sys.argv[1:]; keep = None
    if '--keep' in a: i = a.index('--keep'); keep = a[i + 1]; del a[i:i + 2]
    bad = n = wrong = 0; seen = set()
    files = a or sorted(glob.glob(os.path.join(ROOT, 'game', 'source', '**', '*.cpp'), recursive=True))
    def one(f):
        with tempfile.TemporaryDirectory(prefix='srgame') as d:
            t = keep or os.path.join(d, os.path.basename(f)); flat = flatten(os.path.abspath(f), set()); open(t, 'w').write(flat)
            r = check(t, quiet=True); c = constants(t)
            if '// INLINE:' in flat:
                for name, text in inline_versions(flat):
                    t = os.path.join(d, name + os.path.basename(f)); open(t, 'w').write(text)
                    r += check(t, quiet=True); c += constants(t)
        for va in elsewhere(flat): print(f'SKIP  {va}  not used in {os.path.basename(f)}, must match in another file')
        return r, c
    if keep and len(files) != 1: sys.exit('--keep needs exactly one file')
    for r, c in ThreadPoolExecutor(3).map(one, files):                      # three at a time: the compiler VM is shared
        for va, name, sym, sc, ol, el in r:
            n += 1; bad += sc != 100.0; seen.add(va)
            print(f"{'MATCH' if sc == 100.0 else 'DIFF '} {va:08x} {min(sc, 99.9) if sc != 100.0 else sc:.1f}%  {ol}/{el} bytes  {sym}")
        for l in c: wrong += 1; print(l)
    print(f'{n - bad} of {n} functions match' + (f' ({len(seen)} different ones; header functions are checked with every file)' if len(seen) != n else '')); print(f'{wrong} wrong constants or texts' if wrong else 'constants and texts OK'); sys.exit(bool(bad or wrong))
main()
