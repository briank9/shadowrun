#!/usr/bin/env python3
"""reffix.py - repair the wrong names that refcheck.py finds in 100% matches, with the targets from the exe.

A function can match byte for byte and still name the wrong callee or global, because check.py masks addresses. The
usual cause is a twin copy that kept its sister's names. For every file this reads refcheck's cached references and
renames, everywhere in the file:
  - a global / function whose name spells an address (g_01279f2c, FUN_00412345) that is not the address the exe uses;
  - an import that is another real import (DeleteCriticalSection where the exe calls EnterCriticalSection), and gives
    it the real prototype when the file still matches with it.
Each fixed copy is compiled in matched/scratch and accepted only if every function that matched still matches 100%,
the references have the same offsets and targets, and no fixable wrong name is left. Placeholder names are not touched.

Usage:
  python3 -I tools/match/reffix.py --all [--apply] [--limit N]         # every file in refcheck's cache
  python3 -I tools/match/reffix.py matched/<file>.cpp [...] [--apply]  # these files (compiled first if not cached)
Without --apply nothing in matched/ changes. Results: matched/scratch/reffix_report.tsv
"""
import argparse, collections, os, re, shutil, sys, uuid

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
import refcheck as rc                                                   # noqa: E402
from check import parse                                                 # noqa: E402
from sink import compile_many                                           # noqa: E402
import cl2005                                                           # noqa: E402

REPORT = os.path.join(rc.SCRATCH, 'reffix_report.tsv')
K = '__declspec(dllimport)'
PROTO = {n: f'extern "C" {K} {r} __stdcall {n}({p});' for n, r, p in [
    ('EnterCriticalSection', 'void', 'void* cs'), ('LeaveCriticalSection', 'void', 'void* cs'),
    ('InitializeCriticalSection', 'void', 'void* cs'), ('DeleteCriticalSection', 'void', 'void* cs'),
    ('InterlockedIncrement', 'long', 'volatile long* p'), ('InterlockedDecrement', 'long', 'volatile long* p'),
    ('TlsGetValue', 'void*', 'unsigned long index'), ('TlsFree', 'int', 'unsigned long index'),
    ('SetEvent', 'int', 'void* h'), ('ResetEvent', 'int', 'void* h'), ('CloseHandle', 'int', 'void* h')]}
WIDE = {'wcscpy_s', 'wcscat_s', 'swscanf_s', 'vswprintf_s', 'wcsncmp'}
NARROW = {'strcpy_s', 'strcat_s', 'sscanf_s', 'vsprintf_s', 'strncmp'}


def load(path):
    """cached refcheck lines -> (defined {va}, defined symbols, [(va, off, typ, sym, target)], other lines)"""
    vas, syms, refs, bad = set(), set(), set(), []
    for l in open(path):
        c = l.rstrip('\n').split('\t')
        if c[0] == 'D': vas.add(int(c[1], 16)); syms.add(c[2])
        elif c[0] == 'R': refs.add((int(c[1], 16), int(c[2]), c[3], c[4], int(c[5], 16)))
        elif c[0]: bad.append(l.strip())
    return vas, syms, sorted(refs), bad


def propose(text, vas, syms, refs, exe):
    """-> ({old identifier: new}, [(identifier, why it was left alone)])"""
    want, notes = collections.defaultdict(set), []
    wrong = set()
    for va, off, typ, sym, tgt in refs:
        kind, detail, new = exe.judge(sym, typ, tgt, vas)
        want[rc.ident(sym)].add(new or rc.ident(sym))
        if kind in rc.FIXABLE:
            wrong.add(rc.ident(sym))
            if sym in syms: notes.append((rc.ident(sym), 'defined in this file')); wrong.discard(rc.ident(sym))
    ren = {}
    for old in sorted(wrong):
        if len(want[old]) != 1: notes.append((old, 'used for several targets')); continue
        ren[old] = next(iter(want[old]))
    for old, new in list(ren.items()):
        taken = new not in ren and re.search(r'\b' + re.escape(new) + r'\b', text) and new not in exe.import_names
        if taken or list(ren.values()).count(new) > 1:
            notes.append((old, f'{new} is already used')); del ren[old]
        elif not re.search(r'\b' + re.escape(old) + r'\b', text):
            notes.append((old, 'name not in the source')); del ren[old]
    return ren, notes


def variants(text, ren):
    """renamed sources, best first: real prototypes / character type, then the plain rename"""
    full = dict(ren)
    for o, n in ren.items(): full['w_' + o] = 'w_' + n                   # wrappers named after the import
    pat = re.compile(r'\b(' + '|'.join(map(re.escape, sorted(full, key=len, reverse=True))) + r')\b')
    plain = pat.sub(lambda m: full[m.group(1)], text)
    out, better = [], plain
    for n in set(ren.values()) & set(PROTO):
        better = re.sub(r'(?m)^(?:extern\s+"C"\s+)?__declspec\(dllimport\)[^;{}]*\b' + n + r'\s*\([^;{}]*\)[^;{}]*;',
                        lambda m: PROTO[n], better)
    if better != plain: out.append(better)
    news, olds = set(ren.values()), set(ren)
    if news & NARROW and olds & WIDE:
        out.append(re.sub(r'\bwchar_t\b', 'char', plain))
    elif news & WIDE and olds & NARROW:
        out.append(re.sub(r'\bchar\b(?=\s*(?:const\b\s*)?[*&])', 'wchar_t', plain))
        out.append(re.sub(r'\bchar\b(?!\s+pad)', 'wchar_t', plain))
    return out + [plain]


def fix_files(paths, apply=False, per=30, log=sys.stderr):
    """-> {path: (status, detail)}; status: fixed | failed | left"""
    exe = rc.Exe()
    res, todo = {}, {}
    for p in paths:
        cp = rc.cache_path(p)
        if not os.path.exists(cp): continue
        vas, syms, refs, bad = load(cp)
        text = open(p, errors='surrogateescape', newline='').read()
        ren, notes = propose(text, vas, syms, refs, exe)
        if notes: res[p] = ('left', '; '.join(f'{o}: {w}' for o, w in notes))
        if ren: todo[p] = (text, ren, variants(text, ren), (vas, refs, bad), notes)
    print(f'{len(todo)} files to fix, {len(res)} with names left alone', file=log)
    work = os.path.join(rc.SCRATCH, 'reffix_work_' + uuid.uuid4().hex[:6]); os.makedirs(work)
    done = {}
    try:
        for rnd in range(max((len(t[2]) for t in todo.values()), default=0)):
            groups = collections.defaultdict(list)
            for p, t in todo.items():
                if p not in done and rnd < len(t[2]): groups[parse(p)[1]].append(p)
            for fl, g in groups.items():
                for i in range(0, len(g), per):
                    chunk, d = g[i:i + per], os.path.join(work, uuid.uuid4().hex[:8])
                    os.makedirs(d)
                    cop = {}
                    for p in chunk:
                        cop[p] = os.path.join(d, os.path.basename(p))
                        with open(cop[p], 'w', errors='surrogateescape', newline='') as f: f.write(todo[p][2][rnd])
                    objs = compile_many(list(cop.values()), fl.split(), max(cl2005.TIMEOUT, 20 * len(chunk) + 60))
                    for p in chunk:
                        why = verify(cop[p], objs.get(cop[p]), todo[p][3], exe, todo[p][1])
                        if why is None: done[p] = rnd
                        else: res[p] = ('failed', why)
                    shutil.rmtree(d, ignore_errors=True)
                    print(f'round {rnd + 1}: {len(done)}/{len(todo)} fixed', file=log, flush=True)
    finally:
        shutil.rmtree(work, ignore_errors=True)
    for p, rnd in done.items():
        text, ren, vs, _, notes = todo[p]
        if apply:
            if open(p, errors='surrogateescape', newline='').read() != text:
                res[p] = ('failed', 'the file changed meanwhile'); continue
            with open(p, 'w', errors='surrogateescape', newline='') as f: f.write(vs[rnd])
        res[p] = ('fixed', ' '.join(f'{o}->{n}' for o, n in ren.items()) +
                  (' [left: ' + '; '.join(f'{o}: {w}' for o, w in notes) + ']' if notes else ''))
    return res


def verify(src, obj, before, exe, ren):
    """None if the fixed copy is as good as the original in every way, else the reason"""
    if not obj: return 'does not compile'
    vas, refs, bad = before
    tmp = obj + '.tsv'
    with open(tmp, 'w') as f: f.write('\n'.join(rc.extract(src, obj, exe.pe, exe.table)) + '\n')
    vas2, syms2, refs2, bad2 = load(tmp)
    if vas2 != vas or len(bad2) > len(bad): return 'a function no longer matches'
    if [(r[0], r[1], r[2], r[4]) for r in refs2] != [(r[0], r[1], r[2], r[4]) for r in refs]: return 'references changed'
    for va, off, typ, sym, tgt in refs2:
        if exe.judge(sym, typ, tgt, vas2)[0] in rc.FIXABLE and rc.ident(sym) in set(ren) | set(ren.values()):
            return f'{sym} is still wrong'
    return None


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('files', nargs='*')
    ap.add_argument('--all', action='store_true')
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--limit', type=int)
    a = ap.parse_args()
    if a.all: files = rc.all_match_files()
    elif a.files:
        files = [os.path.abspath(f) for f in a.files]; rc.run_compile(files, 30, 1)
    else: ap.error('give files or --all')
    res = fix_files(files[:a.limit] if a.limit else files, a.apply)
    with open(REPORT, 'w') as f:
        f.write('file\tstatus\tdetail\n')
        for p, (s, d) in sorted(res.items()): f.write(f'{os.path.basename(p)}\t{s}\t{d}\n')
    print(dict(collections.Counter(s for s, _ in res.values())), '->', REPORT, '' if a.apply else '(dry run, nothing changed)')
    return 1 if any(s == 'failed' for s, _ in res.values()) else 0


if __name__ == '__main__':
    sys.exit(main())
