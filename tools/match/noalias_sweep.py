#!/usr/bin/env python3
"""noalias_sweep.py - which unfinished functions depend on callee bodies that were visible to the original compiler?

cl keeps a local in registers across a call (and packs stack slots differently) when it can see that the callee does not
keep the pointer. We only declare such callees, so our code reloads more. `__declspec(noalias)` on a declaration has
nearly the same effect as the visible body, so this test needs no knowledge of the callee: a function whose score moves
is a candidate for "LESSONS: VISIBLE CALLEE BODIES" in matched/INSTRUCTIONS.md (put the REAL body in the file, `inline`;
noalias itself is only the test).

  python3 -I tools/match/noalias_sweep.py [--min 5] [--bytes 300] [--per 24] [--budget-secs N] [--out F] [file.cpp ...]
  python3 -I tools/match/noalias_sweep.py --singles file.cpp      # each declaration alone, then all but one: which callee matters

Without files: every function in matched/status.tsv below 100%. Results are cached per file hash (rerun to continue).
Columns: address, bytes, score now, score with noalias, instruction score now / with noalias, declarations, file.
"""
import argparse, os, re, shutil, sys, time, uuid
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import refcheck as rc                                                   # noqa: E402
import sink                                                             # noqa: E402
import cl2005                                                           # noqa: E402
from check import parse                                                 # noqa: E402

SKIP = re.compile(r'\b(typedef|friend|using|template|return|operator\s+(new|delete)|__forceinline|inline|noalias)\b|#|=|~|\binline_|^\s*(if|for|while|switch|else|do)\b')


def decls(src):
    """offsets where a function DECLARATION (no body) starts, at file scope or inside a struct/class/namespace"""
    s = re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"', lambda m: re.sub(r'[^\n]', ' ', m.group(0)), src, flags=re.S)
    s = re.sub(r'^[ \t]*#(?:[^\n]*\\\n)*[^\n]*', lambda m: re.sub(r'[^\n]', ' ', m.group(0)), s, flags=re.M)
    out, stack, start = [], [], 0
    for i, ch in enumerate(s):
        if ch == '{':
            head = re.sub(r'__declspec\s*\((?:[^()]|\([^()]*\))*\)', '', s[start:i])
            stack.append(bool(re.search(r'\b(struct|class|union|namespace)\b[^()]*$', head) or re.match(r'\s*extern\s*$', head)))
            start = i + 1
        elif ch == '}':
            if stack: stack.pop()
            start = i + 1
        elif ch == ';':
            t = s[start:i]
            if all(stack) and '(' in t:
                t2 = re.sub(r'^(\s*(public|private|protected)\s*:)+', lambda m: ' ' * len(m.group(0)), t)
                if not SKIP.search(t2) and not re.search(r'\(\s*(__\w+\s*)?\*', t2) and re.search(r'[\w>*&]\s+[*&]*[\w:]+\s*\(', t2):
                    out.append(start + len(t2) - len(t2.lstrip()))
            start = i + 1
    return out


def with_noalias(src, offs):
    for o in sorted(offs, reverse=True): src = src[:o] + '__declspec(noalias) ' + src[o:]
    return src


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('files', nargs='*'); ap.add_argument('--singles', action='store_true')
    ap.add_argument('--min', type=float, default=5); ap.add_argument('--bytes', type=int, default=300)
    ap.add_argument('--per', type=int, default=24); ap.add_argument('--budget-secs', type=int, default=0)
    ap.add_argument('--out', default=os.path.join(rc.SCRATCH, 'noalias_sweep.tsv'))
    a = ap.parse_args(); exe = rc.Exe(); t0 = time.time(); jobs = []
    if a.files: todo = [(None, os.path.abspath(f)) for f in a.files]
    else:
        todo = []
        for l in open(os.path.join(rc.ROOT, 'matched', 'status.tsv'), errors='replace'):
            c = l.rstrip('\n').split('\t')
            if len(c) > 5 and re.match(r'[\d.]+$', c[4]) and a.min <= float(c[4]) < 100 and int(c[5]) >= a.bytes:
                todo.append((int(c[2], 16), os.path.join(rc.ROOT, *c[0].split('/'))))
        todo = [(v, p) for v, p in todo if os.path.exists(p)]
    done = set()
    if not a.singles and not a.files and os.path.exists(a.out):
        done = {tuple(l.split('\t')[8:10]) for l in open(a.out).read().split('\n') if l.count('\t') >= 9}
    for va, p in todo:
        src = open(p, errors='surrogateescape', newline='').read(); h = rc.fhash(p)
        if (os.path.basename(p), h) in done: continue
        funcs, flags = parse(p)[:2]; vas = [va] if va else [v for v, _ in funcs]; offs = decls(src)
        vs = [('base', src)]
        if a.singles: vs += [(' '.join(src[o:src.index(';', o)].split())[:90], with_noalias(src, [o])) for o in offs]
        if a.singles and len(offs) > 2:                              # bodies that only matter together show up here
            vs += [('all but ' + ' '.join(src[o:src.index(';', o)].split())[:80], with_noalias(src, [x for x in offs if x != o])) for o in offs]
        if offs: vs.append(('all', with_noalias(src, offs)))
        jobs.append((p, h, flags, vas, len(offs), vs))
    work = os.path.join(rc.SCRATCH, 'noalias_' + uuid.uuid4().hex[:6]); os.makedirs(work); groups = {}
    for j in jobs: groups.setdefault(j[2], []).append(j)
    n = 0
    try:
        for flags, g in groups.items():
            while g:
                if a.budget_secs and time.time() - t0 > a.budget_secs: print('time budget reached; run again to continue'); return
                chunk, cnt = [], 0
                while g and (not chunk or cnt + len(g[0][5]) <= a.per): chunk.append(g.pop(0)); cnt += len(chunk[-1][5])
                srcs = {}
                for k, j in enumerate(chunk):
                    for i, (nm, text) in enumerate(j[5]):
                        f = os.path.join(work, f'n{n}_{k}_{i}.cpp'); open(f, 'w', errors='surrogateescape', newline='').write(text); srcs[k, i] = f
                n += 1; keys = list(srcs); objs = {}
                for z in range(0, len(keys), a.per):
                    part = [srcs[q] for q in keys[z:z + a.per]]; objs.update(sink.compile_many(part, flags.split(), max(cl2005.TIMEOUT, 60 + 8 * len(part))))
                for k, j in enumerate(chunk):
                    for va in j[3]:
                        r = []
                        for i, (nm, _) in enumerate(j[5]):
                            o = objs.get(srcs[k, i])
                            if not o: r.append((nm, -1, -1)); continue
                            _, sc, sym, _, el = sink.score_obj(o, [va], exe.pe, exe.table)[0]
                            r.append((nm, sc, sink.insn_score(o, sym, va, el)[0]))
                        if a.singles or a.files:
                            print(f'{va:08x} {os.path.basename(j[0])}')
                            ref = {'b': r[0][1:], 'a': r[-1][1:]}     # print only what moves
                            for nm, sc, ins in r:
                                if nm in ('base', 'all') or (sc, ins) != (ref['a'] if nm.startswith('all but ') else ref['b']): print(f'  {sc:6.1f} {ins:6.1f}  {nm}')
                        else:
                            b, l = r[0], r[-1]
                            with open(a.out, 'a') as f: f.write('\t'.join(map(str, [f'{va:08x}', '', round(b[1], 1), round(l[1], 1), round(b[2], 1), round(l[2], 1), j[4], round(l[2] - b[2], 1), os.path.basename(j[0]), j[1]])) + '\n')
    finally: shutil.rmtree(work, ignore_errors=True)
    print('done')


if __name__ == '__main__': main()
