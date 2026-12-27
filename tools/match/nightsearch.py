#!/usr/bin/env python3
"""nightsearch.py - tries natural rewordings of unfinished functions automatically, without an agent.

  python3 -I tools/match/nightsearch.py --hours 8 [--slice 30] [address ...]     search (all open near misses, or only these)
  python3 -I tools/match/nightsearch.py --list                                   show which functions it would take
  python3 -I tools/match/nightsearch.py --genes 00bf5d30                         show which rewordings it finds in a file
  python3 -I tools/match/nightsearch.py --report                                 show the results so far
  touch matched/scratch/night/STOP                                               stop after the current batch

How it works: it reads the source file, finds every place that can be written in another natural way (order of factors, terms and
independent statements, a value with or without a name, const, by value or by reference, .x or (0), parameter order of inline
helpers, += or =, flipped compares ...), compiles many combinations per cl call and counts the wrong rows against the exe.
It keeps one pool of forms per wrong place and crosses the pools. The best form becomes the next starting text.

It NEVER changes a file in matched/. Results go to matched/scratch/night/results/: <address>_MATCH.cpp when check.py and
constcheck.py say so, else <address>_best.cpp when it has fewer wrong rows. A person or agent reads the text before it is
installed: only a full match proves that a rewording kept the meaning.
It adds no filler: every name it introduces is used, and it has no volatile, asm or barrier.
"""
import argparse, collections, contextlib, csv, difflib, fcntl, glob, hashlib, io, os, pickle, random, re, shutil, subprocess, sys, time
sys.dont_write_bytecode = True
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(os.path.dirname(HERE)); sys.path.insert(0, HERE)
OUT = os.path.join(ROOT, 'matched', 'scratch', 'night'); RES = os.path.join(OUT, 'results'); WORK = os.path.join(OUT, 'work')

# ---------------------------------------------------------------- reading the source
def mask(t):
    """same length, but comments, strings, preprocessor lines and asm blocks are blanked"""
    def blank(m): return re.sub(r'[^\n]', ' ', m[0])
    t = re.sub(r'//[^\n]*|/\*.*?\*/', blank, t, flags=re.S)
    t = re.sub(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', lambda m: '"' + '_' * (len(m[0]) - 2) + '"', t)
    t = re.sub(r'^[ \t]*#[^\n]*(?:\\\n[^\n]*)*', blank, t, flags=re.M)
    return re.sub(r'\b_?_asm\s*\{[^}]*\}', blank, t)

TOK = re.compile(r'[A-Za-z_]\w*(?:::[A-Za-z_~]\w*)*|0x[0-9a-fA-F]+\w*|\d*\.\d+(?:[eE][+-]?\d+)?[fF]?|\d+\.?(?:[eE][+-]?\d+)?\w*|"_*"'
                 r'|->|\+\+|--|<<=|>>=|<<|>>|<=|>=|==|!=|&&|\|\||[-+*/%&|^]=|.', re.S)
KEY = set('return if else for while do switch case default break continue goto struct class typedef enum union public private protected '
          'static inline __forceinline __inline extern template typename operator new delete sizeof const unsigned signed virtual using namespace this_'.split())
BUILTIN = set('float double int char short long bool void hkReal hkSimdReal hkBool hkUint32 hkInt32 hkUint8 hkUint16 hkUchar hkUlong size_t'.split())
SMALL = 'float|hkReal|hkSimdReal|double|int|unsigned|unsigned int|unsigned long|long|hkUint32|hkInt32|bool|hkBool'

class Src:
    def __init__(s, text):
        s.t = text; s.m = mask(text)
        s.k = [(m.start(), m.end(), m[0]) for m in TOK.finditer(s.m) if not m[0].isspace()]
        s.pair = {}; st = []
        for i, (_, _, x) in enumerate(s.k):
            if x in '([{': st.append(i)
            elif x in ')]}' and st: j = st.pop(); s.pair[i] = j; s.pair[j] = i
    def x(s, i): return s.k[i][2] if 0 <= i < len(s.k) else ''
    def txt(s, i, j): return s.t[s.k[i][0]:s.k[j - 1][1]]          # tokens i .. j-1
    def isid(s, i): return bool(re.match(r'[A-Za-z_]', s.x(i))) and s.x(i) not in KEY
    def prim(s, i):
        """end of the primary expression that starts at token i, or None"""
        if s.x(i) in ('-', '!', '~') : i += 1
        if s.x(i) == '(':
            j = s.pair.get(i)
            if j is None: return None
            j += 1
            if s.isid(j) or re.match(r'[\d.]*\d', s.x(j)) or s.x(j) == '(':        # a cast in front of something
                e = s.prim(j); return e if re.fullmatch(r'\(\s*(?:const |unsigned )*[\w:]+\s*[*&]*\s*\)', s.txt(i, j)) and e else j
        elif s.isid(i): j = i + 1
        elif re.match(r'\d|\.\d', s.x(i)): return i + 1
        else: return None
        while True:
            if s.x(j) in ('.', '->') and s.isid(j + 1): j += 2
            elif s.x(j) in ('(', '['):
                e = s.pair.get(j)
                if e is None: return None
                j = e + 1
            else: return j
    def chain(s, i, ops, sub):
        """[(start, end)], [operators], end : sub (op sub)*"""
        e = sub(i)
        if e is None: return None
        P, O = [(i, e)], []
        while s.x(e) in ops:
            n = sub(e + 1)
            if n is None: break
            O.append(s.x(e)); P.append((e + 1, n)); e = n
        return P, O, e
    def term(s, i): c = s.chain(i, ('*', '/'), s.prim); return c and c[2]
    def sums(s, i): return s.chain(i, ('+', '-'), s.term)

START = {'=', '(', ',', 'return', '?', ':', '[', '<', '>', '<=', '>=', '==', '!=', '+=', '-=', '*=', '/=', '&&', '||', '{'}

def perms(n):
    if n == 2: return [(1, 0)]
    if n == 3: return [(1, 0, 2), (0, 2, 1), (2, 1, 0), (1, 2, 0), (2, 0, 1)]
    return [(1, 0) + tuple(range(2, n)), tuple(range(1, n)) + (0,), (n - 1,) + tuple(range(n - 1)), (0, 2, 1) + tuple(range(3, n))]

def genes(text):
    """[(label, ((start, end, new text), ...))] : every single rewording of the text"""
    s = Src(text); k = s.k; G = {}
    def add(label, *ed):
        ed = tuple(sorted((a, b, n) for a, b, n in ed))
        if ed and any(text[a:b] != n for a, b, n in ed) and all(x[1] <= y[0] for x, y in zip(ed, ed[1:])): G.setdefault(ed, label)
    sp = lambda i, j: (k[i][0], k[j - 1][1])
    ln = lambda i: text.count('\n', 0, k[i][0]) + 1
    # order of factors and terms, flipped compares
    for i in range(1, len(k)):
        if s.x(i - 1) not in START: continue
        c = s.sums(i)
        if not c: continue
        P, O, e = c
        for a, b in P:
            f = s.chain(a, ('*', '/'), s.prim)
            if f and len(f[0]) > 1 and '/' not in f[1]:
                F = [s.txt(*p) for p in f[0]]
                if not (F[0] in BUILTIN or len(F) == 2 and re.fullmatch(r'\w+', F[0]) and s.x(b) in ('=', ',', ')', ';') and F[0][:1].isupper()):
                    for q in perms(len(F)): add(f'{ln(a)} factors', (*sp(a, b), ' * '.join(F[x] for x in q)))
        if len(P) > 1:
            T = [s.txt(*p) for p in P]
            if '-' not in O:
                for q in perms(len(T)): add(f'{ln(i)} terms', (*sp(i, e), ' + '.join(T[x] for x in q)))
                if len(T) == 3: add(f'{ln(i)} terms', (*sp(i, e), f'{T[0]} + ({T[1]} + {T[2]})'))
            elif O[0] == '+' and len(T) > 2: add(f'{ln(i)} terms', (*sp(P[0][0], P[1][1]), f'{T[1]} + {T[0]}'))
        r = {'<': '>', '>': '<', '<=': '>=', '>=': '<=', '==': '==', '!=': '!='}.get(s.x(e))
        if r and s.x(i - 1) in ('(', '&&', '||', 'return', '=', ';'):
            d = s.sums(e + 1)
            if d and s.x(d[2]) in (')', '&&', '||', ';', '?'): add(f'{ln(i)} compare', (*sp(i, d[2]), f'{s.txt(e + 1, d[2])} {r} {s.txt(i, e)}'))
    # components by name or by index
    names = 'xyzw'; op = re.search(r'operator\s*\(\s*\)\s*\(\s*(?:const\s+)?(?:int|unsigned)', s.m); br = re.search(r'operator\s*\[\s*\]\s*\(\s*(?:const\s+)?(?:int|unsigned)', s.m)
    for i in range(1, len(k) - 2):
        if s.x(i) == '.' and s.x(i + 1) in names and s.x(i + 1) and s.x(i + 2) != '(':
            if op: add(f'{ln(i)} (i)', (*sp(i, i + 2), f'({names.index(s.x(i + 1))})'))
            if br: add(f'{ln(i)} [i]', (*sp(i, i + 2), f'[{names.index(s.x(i + 1))}]'))
        if s.x(i) in '([' and s.x(i + 1) in '0123' and s.x(i + 1) and s.x(i + 2) in ')]' and (s.isid(i - 1) or s.x(i - 1) in (')', ']')) and (op or br) and re.search(r'\bx\s*,\s*y|\bx\s*;', s.m):
            add(f'{ln(i)} .x', (*sp(i, i + 3), '.' + names[int(s.x(i + 1))]))
    # simple statements of a block: [(first token, end token behind ;)]
    B = collections.defaultdict(list); i = 0; depth = []
    st = None
    for i in range(len(k)):
        x = s.x(i)
        if x == '{': depth.append(i); st = i + 1
        elif x == '}': depth and depth.pop(); st = i + 1
        elif x == ';':
            if st is not None and depth: B[depth[-1]].append((st, i + 1))
            st = i + 1
        elif x == '(' and i in s.pair and st is not None and s.x(st) in ('for', 'if', 'while', 'switch') and i == st + 1: st = None
    def ids(a, b): return {s.x(q) for q in range(a, b) if s.isid(q) and s.x(q - 1) not in ('.', '->')}
    def info(a, b):
        """(kind, written name, '=' token) of a statement"""
        if s.x(a) in KEY - {'const', 'unsigned'} or s.x(a) in '{}': return None
        eq = next((q for q in range(a, b) if s.x(q) in ('=', '+=', '-=', '*=') and not any(s.x(r) in '([' and r in s.pair and r < q < s.pair[r] for r in range(a, q))), None)
        if eq is None: return None
        if s.isid(eq - 1) and (s.isid(eq - 2) or s.x(eq - 2) in ('*', '&') or s.x(eq - 2) in BUILTIN): return 'decl', s.x(eq - 1), eq
        return 'set', next((s.x(q) for q in range(a, eq) if s.isid(q)), ''), eq
    ftype = 'hkReal' if re.search(r'\bhkReal\b', s.m) else 'float'; used = set(re.findall(r'\w+', s.m)); num = 0
    for blk, L in B.items():
        end = s.pair.get(blk, len(k))
        for (a, b), (c, d) in zip(L, L[1:]):
            if b != c: continue
            p, q = info(a, b), info(c, d)
            if p and q and p[1] not in ids(c, d) and q[1] not in ids(a, b): add(f'{ln(a)} statement order', (*sp(a, b), s.txt(c, d)), (*sp(c, d), s.txt(a, b)))
        for a, b in L:
            p = info(a, b)
            if not p: continue
            kind, name, eq = p
            if kind == 'decl':
                tight = s.txt(a, eq - 1)
                if s.x(a) == 'const': add(f'{ln(a)} const', (*sp(a, eq - 1), s.txt(a + 1, eq - 1))) if '&' not in tight else add(f'{ln(a)} by value', (*sp(a, eq - 1), re.sub(r'\s*&\s*$', '', tight)))
                elif '*' not in tight and '&' not in tight and s.x(a) != 'static': add(f'{ln(a)} const', (*sp(a, eq - 1), 'const ' + tight))
                u = [q for q in range(b, end) if s.x(q) == name and s.x(q - 1) not in ('.', '->')]
                if len(u) == 1 and s.x(u[0] + 1) not in ('=', '++', '--', '+=', '-=') and '&' not in tight and s.x(eq) == '=':
                    add(f'{ln(a)} no name {name}', (k[a][0], k[b][0] if b < len(k) else k[b - 1][1], ''), (*sp(u[0], u[0] + 1), f'({s.txt(eq + 1, b - 1)})'))
            else:
                lhs = s.txt(a, eq); e = s.txt(eq + 1, b - 1)
                if s.x(eq) in ('+=', '-=', '*=') and '++' not in lhs:
                    o = s.x(eq)[0]; r = f'({e})' if re.search(r'[-+?<>&|]', mask(e)) else e
                    add(f'{ln(a)} {o}=', (*sp(a, b), f'{lhs} = {lhs} {o} {r};'))
                    if o != '-': add(f'{ln(a)} {o}=', (*sp(a, b), f'{lhs} = {r} {o} {lhs};'))
                elif s.x(eq) == '=':
                    c = s.sums(eq + 1)
                    if c and c[2] == b - 1 and len(c[0]) == 2 and s.txt(*c[0][0]) == lhs: add(f'{ln(a)} {c[1][0]}=', (*sp(a, b), f'{lhs} {c[1][0]}= {s.txt(*c[0][1])};'))
                    m = next((q for q in range(eq, b) if s.x(q) == '?'), None)
                    n = m and next((q for q in range(b - 1, m, -1) if s.x(q) == ':'), None)
                    if n and not any(s.x(q) in '([' and s.pair.get(q, 0) > m for q in range(eq + 1, m)):
                        add(f'{ln(a)} if for ?:', (*sp(a, b), f'{lhs} = {s.txt(n + 1, b - 1)}; if ({s.txt(eq + 1, m)}) {lhs} = {s.txt(m + 1, n)};'))
            # give a product inside a longer expression a name of its own
            if k[a - 1][2] in ('{', '}', ';'):
                for q in range(eq + 1, b):
                    if s.x(q - 1) not in START | {'+', '-'}: continue
                    f = s.chain(q, ('*',), s.prim)
                    if not f or len(f[0]) < 2 or q == eq + 1 and f[2] == b - 1: continue
                    num += 1; nm = f'product{num}'
                    if nm not in used: add(f'{ln(q)} name', (k[a][0], k[a][0], f'const {ftype} {nm} = {s.txt(q, f[2])};\n' + re.search(r'[ \t]*$', text[:k[a][0]])[0]), (*sp(q, f[2]), nm))
    # loops
    for m in re.finditer(r';\s*(\w+)\s*(<|!=)\s*(\w+)\s*;\s*(\+\+\s*\1|\1\s*\+\+)\s*\)', s.m):
        l = text.count('\n', 0, m.start()) + 1
        add(f'{l} loop test', (m.start(2), m.end(2), '!=' if m[2] == '<' else '<')); add(f'{l} loop step', (m.start(4), m.end(4), f'{m[1]}++' if m[4][0] == '+' else f'++{m[1]}'))
    # inline helpers: parameters by value or reference, order of parameters
    D = collections.defaultdict(list)
    for i in range(1, len(k)):
        if s.x(i) != '(' or not s.isid(i - 1) or i not in s.pair: continue
        e = s.pair[i]; j = e + 1
        if s.x(j) == 'const': j += 1
        if s.x(j) == '{' and s.x(i - 1) not in ('if', 'for', 'while', 'switch'): D[s.x(i - 1)].append((i, e, 'def'))
        elif not (s.isid(i - 2) or s.x(i - 2) in BUILTIN or s.x(i - 2) in ('*', '&', '>') and s.x(j) in (';', '{')): D[s.x(i - 1)].append((i, e, 'call'))
    def args(i, e):
        A, a, q = [], i + 1, i + 1
        while q < e:
            if s.x(q) in '([{' and q in s.pair: q = s.pair[q]
            elif s.x(q) == ',': A.append((a, q)); a = q + 1
            q += 1
        return A + [(a, e)] if e > i + 1 else []
    for name, L in D.items():
        d = [x for x in L if x[2] == 'def']; calls = [x for x in L if x[2] == 'call']
        for i, e, _ in d:
            b = k[i][0]; head = s.m[max(0, b - 160):b].split('\n')[-1]
            if not calls: continue                                        # the function itself keeps its signature
            for a, z in args(i, e):
                p = s.txt(a, z)
                m = re.fullmatch(rf'(?:const\s+)?({SMALL})\s+(\w+)', p); r = re.fullmatch(r'const\s+([\w:]+)\s*&\s*(\w+)', p)
                if m: add(f'{ln(i)} {name}: {m[2]} by reference', (*sp(a, z), f'const {m[1]}& {m[2]}'))
                if r: add(f'{ln(i)} {name}: {r[2]} by value', (*sp(a, z), f'{r[1]} {r[2]}'))
        if len(d) == 1 and calls:
            A = args(*d[0][:2]); C = [args(*c[:2]) for c in calls]
            if len(A) > 1 and all(len(c) == len(A) for c in C):
                for q in range(len(A) - 1):
                    ed = []
                    for c in [A] + C: ed += [(*sp(*c[q]), s.txt(*c[q + 1])), (*sp(*c[q + 1]), s.txt(*c[q]))]
                    add(f'{ln(d[0][0])} {name}: parameters {q + 1} and {q + 2}', *ed)
    return [(l, e) for e, l in sorted(G.items())]

def apply(text, eds):
    """text with several genes applied, or None when they touch the same place"""
    E = sorted(x for e in eds for x in e); p = 0; o = []
    for a, b, n in E:
        if a < p: return None
        o += [text[p:a], n]; p = b
    return ''.join(o) + text[p:]

# ---------------------------------------------------------------- compiling and scoring
class Judge:
    def __init__(s, va, src):
        import sink, check
        from pecoff import PE
        from compare import load_funcs
        s.sink, s.va = sink, va; s.pe = PE(sink.EXE); s.table = load_funcs(); s.flags = check.parse(src)[1].split(); s.known = {}
        os.makedirs(WORK, exist_ok=True); s.el = None
    def rows(s, obj, sym, el):
        a = s.sink._insns(s.sink.disasm_obj(obj, sym), True); b = s.sink._EXE_INSNS.get((s.va, el))
        if b is None: b = s.sink._EXE_INSNS[(s.va, el)] = s.sink._insns(s.sink.disasm_exe(s.va, el), False)
        if len(a) == len(b): return tuple(i for i in range(len(a)) if a[i] != b[i])
        r = []
        for t, i1, i2, j1, j2 in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes():
            if t != 'equal': r += [j1 + min(i, max(j2 - j1 - 1, 0)) for i in range(max(i2 - i1, j2 - j1))]
        return tuple(r)
    def run(s, texts):
        """[(value, wrong rows, length, byte score) or None]; value = wrong rows + difference in length, 0 only for 100%"""
        todo = [t for t in dict.fromkeys(texts) if t and t not in s.known]
        for c in range(0, len(todo), 24):
            fs = []
            for i, t in enumerate(todo[c:c + 24]):
                f = os.path.join(WORK, f'v{i:02}.cpp'); open(f, 'w', encoding='latin-1').write(t); fs.append(f)
            with contextlib.redirect_stdout(io.StringIO()): obj = s.sink.compile_many(fs, s.flags, 300)      # some forms do not compile: normal here
            for t, f in zip(todo[c:c + 24], fs):
                o = obj.get(f); s.known[t] = None
                if not o: continue
                _, sc, sym, ol, el = s.sink.score_obj(o, [s.va], s.pe, s.table)[0]
                if not sym: continue
                s.el = el; r = s.rows(o, sym, el); s.known[t] = (0 if sc == 100.0 else max(1, len(r) + abs(ol - el)), r, ol, round(sc, 2))
        return [s.known.get(t) for t in texts]

def log(x):
    print(x, flush=True); open(os.path.join(OUT, 'report.txt'), 'a').write(time.strftime('%m-%d %H:%M ') + x + '\n')

def places(r):
    Z = []
    for x in r:
        if Z and x - Z[-1][1] <= 12: Z[-1][1] = x
        else: Z.append([x, x])
    return Z[:40]

def stop(): return os.path.exists(os.path.join(OUT, 'STOP')) or shutil.disk_usage(ROOT).free < 4e9

def confirm(f):
    c = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'check.py'), f], capture_output=True, text=True).stdout
    n = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'constcheck.py'), f], capture_output=True, text=True).returncode
    return c.startswith('MATCH'), n == 0

def search(va, src, sec, rnd):
    """one time slice for one function; the state (best texts) is kept in matched/scratch/night/<address>.pkl"""
    a = f'{va:08x}'; pk = os.path.join(OUT, a + '.pkl'); start = open(src, encoding='latin-1').read(); h = hashlib.md5(start.encode('latin-1')).hexdigest()
    S = pickle.load(open(pk, 'rb')) if os.path.exists(pk) else {}
    if S.get('hash') != h: S = {'hash': h, 'texts': {}, 'slices': 0}     # the file in matched/ has changed: begin again
    J = Judge(va, src); J.known.update(S['texts']); t0 = time.time(); v0 = J.run([start])[0]
    if v0 is None: log(f'{a} does not compile or score, skipped'); return None
    if v0[0] == 0: log(f'{a} is a match already, skipped'); return 0
    S['texts'][start] = v0; good = sorted(S['texts'], key=lambda t: S['texts'][t][0])
    base = good[0] if S['slices'] % 3 != 2 else rnd.choice(good[:12])      # mostly from the best text, sometimes from another one
    best = S['texts'][good[0]][0]; first = best; tried = 0; idle = 0
    def keep(t, v):
        nonlocal best
        S['texts'][t] = v
        if v[0] >= best: return
        best = v[0]; f = os.path.join(RES, f'{a}_best.cpp'); open(f, 'w', encoding='latin-1').write(t)
        if best == 0:
            ok, const = confirm(f); g = os.path.join(RES, f'{a}_MATCH.cpp' if ok and const else f'{a}_bytes_match_but_check.cpp'); shutil.copy(f, g); log(f'{a} *** {"MATCH" if ok and const else "100% of the bytes, but a check failed"}: {g}')
    while time.time() - t0 < sec and not stop() and best:
        G = genes(base); P = {(): J.run([base])[0]}; before = tried
        if not G or P[()] is None: break
        def ev(K):
            nonlocal tried
            K = [q for q in dict.fromkeys(K) if q not in P]; T = [apply(base, [G[i][1] for i in q]) for q in K]
            for c in range(0, len(K), 24):
                if time.time() - t0 > sec or stop(): return
                for q, t, v in zip(K[c:c + 24], T[c:c + 24], J.run(T[c:c + 24])):
                    P[q] = v; tried += 1
                    if v and v[0] <= best + 6: keep(t, v)
                if not best: return
        one = list(range(len(G))); rnd.shuffle(one); ev([(i,) for i in one[:1500]])
        b0 = P[()][0]; Z = places(P[()][1]); alive = [i for i in one if P.get((i,)) and P[(i,)][0] <= b0 + 40]
        near = lambda q, z: sum(z[0] - 3 <= x <= z[1] + 3 for x in P[q][1]); quiet = 0; top = min(v[0] for v in P.values() if v)
        while time.time() - t0 < sec and not stop() and best and alive and quiet < 40:
            R = sorted((q for q in P if P[q] and P[q][0] <= b0 + 150), key=lambda q: (P[q][0], len(q))); pools = [R[:25], R[:100], R[:400]]
            for z in Z:
                q = [q for q in R[:1500] if near(q, z) == 0][:10]
                if q: pools.append(q)
            C = set(); n = 0
            while len(C) < 24 and n < 3000:
                n += 1; q = set(rnd.choice(rnd.choice(pools))); u = rnd.random()
                if u < .6:
                    r = set(rnd.choice(rnd.choice(pools))); q = (q | r) if u < .3 else (q & r) | {i for i in q ^ r if rnd.random() < .5}
                if u > .35:
                    for _ in range(rnd.choice([1, 1, 1, 2, 3])): q ^= {rnd.choice(alive)}
                q = tuple(sorted(q))
                if 0 < len(q) <= 40 and q not in P and apply(base, [G[i][1] for i in q]): C.add(q)
            if not C: break
            ev(C); m = min(v[0] for v in P.values() if v); quiet = 0 if m < top else quiet + 1; top = m
        good = sorted(S['texts'], key=lambda t: S['texts'][t][0]); base = good[0] if good[0] != base else rnd.choice(good[:12])
        idle = idle + 1 if tried - before < 24 else 0
        if idle >= 8: break                                                # nothing new left to try
        if len(J.known) > 20000: J.known = dict(S['texts'])
    S['texts'] = {t: S['texts'][t] for t in sorted(S['texts'], key=lambda t: S['texts'][t][0])[:60]}; S['slices'] += 1
    pickle.dump(S, open(pk + '.new', 'wb')); os.replace(pk + '.new', pk)
    log(f'{a} wrong rows {v0[0]} in matched/, {first} -> {best} in this slice, {tried} forms in {(time.time() - t0) / 60:.0f} min, {os.path.basename(src)}{", nothing left to try" if idle >= 8 else ""}')
    return None if idle >= 8 else best

# ---------------------------------------------------------------- which functions
def targets():
    """functions above 50% that nobody holds, without assembly, fewest open bytes first"""
    import asmrule
    held, C = set(), {}
    git = lambda *a: subprocess.run(['git', *a], capture_output=True, text=True, cwd=ROOT).stdout
    ours = git('config', 'user.name').strip()
    for l in git('show', 'origin/main:matched/claims.tsv').splitlines():
        p = l.split('\t')
        if len(p) > 3 and p[2] != ours: held.add(p[1])
    last = {}                                                              # whoever took a batch last still has it, unless released or finished
    for l in reversed(git('log', '--format=%s', '-n', '6000', 'origin/main', '--', 'matched/claims.tsv').splitlines()):
        m = re.match(r'claim: (\S+) (takes|releases) (.*)', l)
        if m:
            for b in re.findall(r'\w+_\d+', m[3]): last[b] = m[1] if m[2] == 'takes' else ''
    for f in ('fresh', 'retry', 'retry2', 'hard'):                       # newest batch last
        for l in git('show', f'origin/main:matched/batches/{f}.tsv').splitlines()[1:]:
            p = l.split('\t')
            if len(p) > 1: C.setdefault(p[1], []).append(p[0])
    skip = os.path.join(OUT, 'skip.txt'); no = set(re.findall(r'\b[0-9a-f]{8}\b', open(skip).read())) if os.path.exists(skip) else set()
    out = []; R = list(csv.DictReader(open(os.path.join(ROOT, 'matched', 'status.tsv'), errors='replace'), delimiter='\t'))
    seen = {r['address'] for r in R if r['score'] == '100.0'}               # another file for the address matches already
    for r in R:
        a = r['address']; f = os.path.join(ROOT, r['file'])
        if r['score'] == '100.0' or a in no or not os.path.exists(f): continue
        t = open(f, errors='replace').read(); B = C.get(a, [])
        m = re.search(r'// STATUS:\s*(.*)', t); s = float(r['score'] or 0); n = int(r['bytes'] or 0)
        if m and m[1].startswith('MATCH') or 'OLD VERSION' in t[:300] or asmrule.kind(t) or n < 40 or s < 50 or a in seen or any(b in held for b in B) or B and last.get(B[-1]) not in (None, '', ours, 'briank10'): continue
        q = re.search(r'(\d+(?:\.\d+)?)%', m[1]) if m else None
        seen.add(a); out.append((n * (100 - max(s, float(q[1]) if q else 0)) / 100, int(a, 16), f, s, n))
    return sorted(out)

def main():
    p = argparse.ArgumentParser(); p.add_argument('addr', nargs='*'); p.add_argument('--hours', type=float, default=8); p.add_argument('--slice', type=float, default=30, help='minutes per function and turn')
    p.add_argument('--list', action='store_true'); p.add_argument('--genes'); p.add_argument('--report', action='store_true'); p.add_argument('--seed', type=int, default=None); p.add_argument('--max-bytes', type=int, default=9000)
    o = p.parse_args(); os.makedirs(RES, exist_ok=True); file = lambda a: glob.glob(os.path.join(ROOT, 'matched', a.lower() + '_*.cpp'))[0]
    if o.report: print(open(os.path.join(OUT, 'report.txt')).read() if os.path.exists(os.path.join(OUT, 'report.txt')) else 'nothing yet'); return
    if o.genes:
        G = genes(open(file(o.genes), encoding='latin-1').read())
        for l, e in G: print(l, '|', ' ; '.join(re.sub(r'\s+', ' ', n)[:70] for _, _, n in e))
        print(len(G), 'rewordings'); return
    T = [(0, int(a, 16), file(a), 0, 0) for a in o.addr] or [t for t in targets() if t[4] <= o.max_bytes]
    if o.list:
        for w, a, f, s, n in T: print(f'{a:08x} {s:5.1f}% {n:6} bytes  {os.path.basename(f)}')
        print(len(T), 'functions'); return
    lk = open(os.path.join(OUT, 'lock'), 'w')
    try: fcntl.flock(lk, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError: sys.exit('nightsearch.py is running already')
    os.nice(10); rnd = random.Random(o.seed); end = time.time() + o.hours * 3600; log(f'start: {len(T)} functions, {o.hours} hours, pid {os.getpid()}'); done = set()
    while time.time() < end and not stop() and len(done) < len(T):
        for w, a, f, s, n in T:
            if a in done or time.time() >= end or stop(): continue
            try: r = search(a, f, min(o.slice * 60, end - time.time()), rnd)
            except Exception as e: log(f'{a:08x} error {type(e).__name__}: {str(e)[:150]}'); r = None
            if not r: done.add(a)
    log('end' + (' (STOP file or low disk)' if stop() else ''))
if __name__ == '__main__': main()
