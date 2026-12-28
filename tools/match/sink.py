#!/usr/bin/env python3
"""sink.py - score many source variants of one function with ONE compiler run (batch compile).

Usage:
  python3 -I tools/match/sink.py matched/<file>.cpp --variants matched/scratch/<batch>_vars.json [--per 40] [--top 15]
         [--best-out matched/scratch/<batch>_best.cpp] [--flags "/O2 /Gy"] [--addr 00bd3b10]
  python3 -I tools/match/sink.py matched/<file>.cpp --variants vars.json --emit "<variant name or number>" out.cpp
         (no compile: just write that variant's source, e.g. to look at it with check.py - equal scores can
          still be different code)

The variants file is JSON: a list of {"name": "...", "edits": [["old text", "new text"], ...]}. Each variant is the
base file with its edits applied in order (every "old text" must occur in the file at that point, else the variant
is reported as BAD EDIT). Variant 0 is always the unchanged base file, so the baseline shows up in the same run.
Generate the JSON with any small script (all permutations of a few statements, volatile on/off per access, ...).

How: each variant is written as its own .cpp, up to --per of them go to ONE `cl /c a.cpp b.cpp ...` call (one VM
round trip instead of one per variant; on native Windows one cl.exe process), and every .obj is scored exactly like
check.py scores it (best-scoring symbol; the original is read past a too-short table size up to the next function).
A variant that does not compile is reported as COMPILE FAILED; the others are still scored.
Each result also shows an instruction-aligned score ("insn N% K differ": normalized instructions lined up with
difflib, branch/call targets and absolute addresses masked). The byte score collapses when a variant changes the
length by a few bytes; the insn score does not - use --rank insn to sort by it in that case.
The base file is never modified; --best-out writes the best variant as a normal source you can check with check.py.
"""
import argparse, difflib, json, os, re, shutil, subprocess, sys, uuid

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, HERE)
from check import parse, next_start, DEFAULT_FLAGS, EXE, compiler_of, RTM_VCVARS, VC71_VCVARS, DDK_VCVARS   # noqa: E402
from compare import load_funcs, find_orig, trim, score        # noqa: E402
from pecoff import PE, COFF                                  # noqa: E402
from info import disasm_exe, disasm_obj                       # noqa: E402
import cl2005                                                # noqa: E402


def apply_edits(base, edits):
    s = base
    for old, new in edits:
        if old not in s:
            return None, old
        s = s.replace(old, new, 1)
    return s, None


def compile_many(srcs, flags, timeout):
    """compile several .cpp files with one cl call per compiler; -> {src path: obj path or None}. Uses cl2005.py's
    settings (VM, exchange folder; and its SYSTEM/UNC mode when a local cl2005.py defines XCHG_UNC). Each source's
    `// COMPILER: RTM` / `1310` / `4035` header picks the vcvars, like check.py (before 2026-12-22 every file
    here was compiled with VS2005 SP1, so 1310/RTM variants were scored with the wrong compiler)."""
    groups = {}
    for s in srcs:
        groups.setdefault(compiler_of(s), []).append(s)
    out = {}
    for comp, g in groups.items():
        vcv = {'1310': VC71_VCVARS, 'RTM': RTM_VCVARS, '4035': DDK_VCVARS}.get(comp, cl2005.VCVARS)
        out.update(_compile_many(g, flags, timeout, vcv))
    return out


def _compile_many(srcs, flags, timeout, vcvars):
    out = {}
    names = [os.path.basename(s) for s in srcs]
    if cl2005.NATIVE:
        d = os.path.join(ROOT, 'matched', 'scratch', 'srsink_' + uuid.uuid4().hex[:8])
        os.makedirs(d)
        for s in srcs: shutil.copy(s, d)
        cmd = f'call "{vcvars}" >nul && cd /d "{d}" && cl /c /nologo {" ".join(flags)} {" ".join(names)}'
        run = lambda: subprocess.run(cmd, shell=True, capture_output=True, text=True, errors='replace', timeout=timeout)
    else:
        job = uuid.uuid4().hex[:8]
        d = os.path.join(cl2005.XCHG_MAC, job)
        os.makedirs(d)
        for s in srcs: shutil.copy(s, d)
        unc = getattr(cl2005, 'XCHG_UNC', None)
        if unc:      # SYSTEM session (no console windows), full UNC paths, no cd
            w = f'{unc}\\{job}'
            files = ' '.join(f'"{w}\\{n}"' for n in names)
            cmd = f'call "{vcvars}" >nul && cl /c /nologo {" ".join(flags)} {files} "/Fo{w}\\\\"'
            argv = ['prlctl', 'exec', cl2005.VM, 'cmd', '/c', cmd]
        else:        # the standard setup: logged-in user, Z: drive
            cmd = (f'call "{vcvars}" >nul && cd /d {cl2005.XCHG_WIN}\\{job} && '
                   f'cl /c /nologo {" ".join(flags)} {" ".join(names)}')
            argv = ['prlctl', 'exec', cl2005.VM, '--current-user', 'cmd', '/c', cmd]
        run = lambda: subprocess.run(argv, capture_output=True, text=True, errors='replace', timeout=timeout)
    try:
        try:
            r = run()
            msg = (r.stdout + r.stderr).replace('\r', '')
            errs = [l for l in msg.split('\n') if ' error ' in l or 'fatal error' in l]
            if errs:
                print('\n'.join(errs[:8]) + (f'\n... {len(errs) - 8} more error lines' if len(errs) > 8 else ''),
                      file=sys.stderr)
        except subprocess.TimeoutExpired:
            print(f'COMPILE TIMEOUT after {timeout} s: use a smaller --per', file=sys.stderr)
        for s, n in zip(srcs, names):
            made = os.path.join(d, os.path.splitext(n)[0] + '.obj')
            if os.path.exists(made):
                keep = os.path.splitext(s)[0] + '.obj'
                shutil.copy(made, keep); out[s] = keep
            else:
                out[s] = None
    finally:
        shutil.rmtree(d, ignore_errors=True)
    return out


def score_obj(obj, targets, pe, table, want={}):
    """-> [(va, score, symbol, ours_len, exe_len)] scored like check.py. want: {va: symbol} from the FUNCTION lines; that symbol is
    tried first and the others only if it is no match (a file of game/ has thousands of functions)."""
    coff = COFF(obj)
    syms = coff.functions()
    res = []
    for va in targets:
        _, size, _ = find_orig(table, f'{va:08x}')
        eb0, em0 = pe.func_bytes(va, size); eb0 = trim(eb0)
        nxt = next_start(va)
        best = (-1.0, None, 0, len(eb0))
        w = want.get(va)
        for s in ([w] if w else []) + syms:
            if best[0] == 100.0 and best[1] == w: break
            try: ob, orel = coff.func_bytes(s)
            except Exception: continue
            ob = trim(ob); e, m = eb0, em0
            if len(ob) > len(eb0) and va + len(ob) <= nxt:
                e, m = pe.func_bytes(va, len(ob)); e = trim(e)
            sc, _ = score(ob, orel, e, m)
            if sc > best[0]: best = (sc, s, len(ob), len(e))
        res.append((va, max(best[0], 0.0), best[1], best[2], best[3]))
    return res


_EXE_INSNS = {}

def _insns(txt, obj):
    """objdump text -> normalized instruction list. Addresses are masked the same way on both sides: a line that holds
    an absolute address (obj: it has a relocation; exe: a value inside the image) gets all its hex values replaced,
    and branch/call targets are dropped. Stack and field displacements and other constants are kept."""
    rows = []
    for l in txt.splitlines():
        m = re.match(r'\s*([0-9a-f]+):\s*(.*)', l)
        if not m: continue
        if m.group(2).startswith('IMAGE_REL'):
            if rows: rows[-1][1] = True
            continue
        t = re.sub(r'\s+', ' ', m.group(2).split(' <')[0]).strip()
        if t: rows.append([t, False])
    out = []
    for t, rel in rows:
        t = re.sub(r'^(j[a-z]+|call|loop[a-z]*) .*', r'\1', t)
        if not obj:
            rel = any(0x400000 <= int(h, 16) < 0x2000000 for h in re.findall(r'0x([0-9a-f]+)', t))
        if rel: t = re.sub(r'0x[0-9a-f]+', 'A', t)
        out.append(t)
    return out


def insn_score(obj, sym, va, elen):
    """instruction-aligned similarity in % (difflib ratio over normalized instructions) and the number of
    instructions that differ. Unlike the byte score it does not collapse when a variant is a few bytes longer or
    shorter, so it ranks near-misses of a different length sensibly."""
    if not sym: return 0.0, 0
    key = (va, elen)
    if key not in _EXE_INSNS: _EXE_INSNS[key] = _insns(disasm_exe(va, elen), False)
    b = _EXE_INSNS[key]
    a = _insns(disasm_obj(obj, sym), True)
    sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
    same = sum(blk.size for blk in sm.get_matching_blocks())
    return 100.0 * sm.ratio(), max(len(a), len(b)) - same


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('base')
    ap.add_argument('--variants', required=True, help='JSON list of {"name", "edits": [[old, new], ...]}')
    ap.add_argument('--per', type=int, default=40, help='variants per compiler run (default 40)')
    ap.add_argument('--top', type=int, default=15, help='how many results to print (default 15)')
    ap.add_argument('--flags', help="override the file's // FLAGS line")
    ap.add_argument('--addr', help='score only this address (default: every // FUNCTION line of the base file)')
    ap.add_argument('--best-out', help="write the best variant's full source here")
    ap.add_argument('--rank', choices=['bytes', 'insn'], default='bytes',
                    help='sort by the byte score (default) or by instruction similarity (use insn when variants change '
                         'the length: the byte score then drops to ~15%% even for a near match)')
    ap.add_argument('--emit', nargs=2, metavar=('VARIANT', 'OUT'), help='write one variant (name or number) and exit')
    a = ap.parse_args()

    base = open(a.base, errors='replace').read()
    funcs, fflags = parse(a.base)
    flags = (a.flags or fflags or DEFAULT_FLAGS).split()
    targets = [int(a.addr, 16)] if a.addr else [va for va, _ in funcs]
    if not targets:
        sys.exit(f'{a.base}: no "// FUNCTION: <address>" lines (or pass --addr)')
    variants = [{'name': 'base (unchanged)', 'edits': []}] + json.load(open(a.variants))
    if a.emit:
        want, out = a.emit
        hit = [v for i, v in enumerate(variants) if v['name'] == want or str(i) == want]
        if not hit: sys.exit(f'no variant named or numbered {want!r}')
        src, missing = apply_edits(base, hit[0].get('edits', []))
        if src is None: sys.exit(f'BAD EDIT: old text not found: {missing[:60]!r}')
        open(out, 'w').write(src); print(f'{hit[0]["name"]} -> {out}'); return 0

    tmp = os.path.join(ROOT, 'matched', 'scratch', 'srsink_' + uuid.uuid4().hex[:8])
    os.makedirs(tmp)
    results, built, insn = {}, [], {}
    try:
        for n, v in enumerate(variants):
            src, missing = apply_edits(base, v.get('edits', []))
            if src is None:
                results[n] = ('BAD EDIT', f'old text not found: {missing[:60]!r}')
                continue
            path = os.path.join(tmp, f'v{n}.cpp')
            open(path, 'w').write(src)
            built.append((n, path))
        pe, table = PE(EXE), load_funcs()
        timeout = max(cl2005.TIMEOUT, 20 * min(a.per, max(len(built), 1)) + 60)
        # a variant may edit the // FLAGS: line (unless --flags overrides): compile each with its own flags
        groups = {}
        for n, p in built:
            f2 = flags if a.flags else (parse(p)[1] or DEFAULT_FLAGS).split()
            groups.setdefault(tuple(f2), []).append((n, p))
        done = 0
        for f2, items in groups.items():
            for i in range(0, len(items), a.per):
                chunk = items[i:i + a.per]
                objs = compile_many([p for _, p in chunk], list(f2), timeout)
                for n, p in chunk:
                    if not objs[p]:
                        results[n] = ('COMPILE FAILED', ''); continue
                    r = score_obj(objs[p], targets, pe, table)
                    results[n] = r
                    insn[n] = [insn_score(objs[p], sym, va, el) for va, sc, sym, ol, el in r]
                done += len(chunk)
                print(f'compiled {done}/{len(built)} variants', file=sys.stderr)
    finally:
        shutil.rmtree(tmp, ignore_errors=True)

    ok = [n for n in results if isinstance(results[n], list)]
    bsc = lambda n: sum(x[1] for x in results[n]) / len(results[n])
    isc = lambda n: sum(x[0] for x in insn.get(n, [(0, 0)])) / max(len(insn.get(n, [])), 1)
    ok.sort(key=(lambda n: (-isc(n), -bsc(n))) if a.rank == 'insn' else (lambda n: (-bsc(n), -isc(n))))
    b = results.get(0)
    print('base: ' + (', '.join(f'{va:08x} {sc:.1f}%' for va, sc, *_ in b) if isinstance(b, list) else str(b)))
    for n in ok[:a.top]:
        txt = ', '.join(f'{va:08x} {sc:.1f}% ({ol}/{el} B) insn {ii[0]:.1f}% {ii[1]} differ'
                        for (va, sc, _, ol, el), ii in zip(results[n], insn.get(n, [(0, 0)] * len(results[n]))))
        print(f'{n:5} {txt}  {variants[n]["name"]}')
    bad = [n for n in results if not isinstance(results[n], list)]
    for n in bad[:10]:
        print(f'{n:5} {results[n][0]} {results[n][1]}  {variants[n]["name"]}')
    if len(bad) > 10: print(f'      ... {len(bad) - 10} more failed variants')

    if a.best_out and ok:
        src, _ = apply_edits(base, variants[ok[0]].get('edits', []))
        open(a.best_out, 'w').write(src)
        print(f'best variant ({variants[ok[0]]["name"]}) written to {a.best_out}')
    return 0 if ok and all(x[1] == 100.0 for x in results[ok[0]]) else 1


if __name__ == '__main__':
    sys.exit(main())
