"""check_many.py - check.py for many files at once: the same scoring code, but ~30 files per compiler call.

  python3 -I tools/match/check_many.py matched/a.cpp matched/b.cpp ...      (or: ... --from list.txt)
      [--per 30] [--timeout 600] [--quiet]

Prints one line per file, in check.py -q's format: "MATCH <file>" when every function the file claims scores 100%,
otherwise "DIFF <file> <addr> <score>% ...". Exit code 0 only if every file matched.

How it stays equivalent to check.py: files are grouped by their // FLAGS, copied to matched/scratch/, compiled with
one cl call per group of --per (sink.compile_many, same compiler and settings as cl2005.py), and then each file is
scored by check.check() itself with its compile step replaced by "use the object compiled above". Parsing, symbol
choice, extended lengths and scoring are check.py's own code. Files that want the RTM compiler (// COMPILER: RTM),
and files whose batch compile failed, are re-checked one at a time with plain check.py, so a bad neighbour in a
batch can never turn a file into a false MATCH or a false DIFF.
"""
import os, shutil, sys, uuid
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
import check                      # noqa: E402
import sink                       # noqa: E402

ROOT = check.ROOT


def run(files, per=30, timeout=600):
    """-> {file: list of (va, name, symbol, score, obj_len, exe_len)} using check.check's scoring"""
    results, groups, single = {}, {}, []
    for f in files:
        funcs, fflags = check.parse(f)
        if check.wants_rtm(f) or not funcs:
            single.append(f)
        else:
            groups.setdefault(fflags, []).append(f)
    work = os.path.join(ROOT, 'matched', 'scratch', 'checkmany_' + uuid.uuid4().hex[:8])
    os.makedirs(work, exist_ok=True)
    real = check.compile_src
    try:
        for flags, fs in groups.items():
            for i in range(0, len(fs), per):
                chunk = fs[i:i + per]
                copies = {}
                for f in chunk:
                    c = os.path.join(work, os.path.basename(f))
                    shutil.copy(f, c); copies[f] = c
                objs = sink.compile_many(list(copies.values()), flags.split(), timeout)
                for f in chunk:
                    obj = objs.get(copies[f])
                    if not obj:
                        single.append(f); continue
                    check.compile_src = lambda src, out, fl, _o=obj: (0, _o)
                    try:
                        results[f] = check.check(f, quiet=True, show=False)
                    finally:
                        check.compile_src = real
    finally:
        check.compile_src = real
        shutil.rmtree(work, ignore_errors=True)
    for f in single:                                   # RTM files and batch failures: plain check.py, one by one
        results[f] = check.check(f, quiet=True, show=False)
    return results


def main():
    a = sys.argv[1:]
    per = int(a[a.index('--per') + 1]) if '--per' in a else 30
    timeout = int(a[a.index('--timeout') + 1]) if '--timeout' in a else 600
    files = []
    if '--from' in a:
        files += [l.strip() for l in open(a[a.index('--from') + 1]) if l.strip()]
    skip = {a[a.index(o) + 1] for o in ('--per', '--timeout', '--from') if o in a}
    files += [x for x in a if not x.startswith('--') and x not in skip]
    res = run(files, per, timeout)
    ok = True
    for f in files:
        r = res.get(f, [])
        if r and all(sc == 100.0 for _, _, _, sc, _, _ in r):
            print(f'MATCH {f}')
        else:
            ok = False
            print('DIFF ' + f + ' ' + ' '.join(f'{va:08x} {sc:.1f}%' for va, _, _, sc, _, _ in r))
    sys.exit(0 if ok else 1)


if __name__ == '__main__':
    main()
