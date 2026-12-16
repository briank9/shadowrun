#!/usr/bin/env python3
"""knobs.py - greedy search over ALL known no-code "knobs" for matched partials (maintainer tool).

Usage:
  python3 -I tools/match/knobs.py --files matched/<addr>_a.cpp [matched/<addr>_b.cpp ...]
         [--apply] [--log matched/log/knobs_1.tsv] [--budget-secs 600] [--per 30]
         [--kinds join,pad,pin,vol] [--rounds 8] [--pairs 8] [--max-singles 400] [--addr <addr>]

Knob kinds (every candidate is source-only; none should add code by itself, the score decides):
  join  wrap a value as J_(x) = `x ? x : x` (call args, `= rhs`, return values, store pointers `*J_(p) =`,
        `J_(p)->f =`), in the FUNCTION body and in every other function body of the file (inline helpers).
        Family 3 rule / lead_3 (tools/match/autojoin.py).
  pad   dead `{ float q = Pad(..Pad(E)..); }` blocks (k = 1, 2, 4, 8 Pads) at every statement boundary of the
        FUNCTION body, E = a float member/param leaf (or a product of two); and a live Pad() around one float leaf
        in the body. Family 1 / lead_2.
  pin   a store `x = v;` (members/locals, also inside inline ctors/helpers) as `{ T& q = x; q = v; }`, T read
        from the declarations (falls back to `PIN_(x) = v;`). Family 5 / lead_1.
  vol   ONE volatile access: a by-value param (`volatile int a`, `T* volatile p`) or one store `VOL_(x) = v;`
        (turns off stack packing). Family 2 (tools/match/volgen.py).
  (noinline is not implemented: marking an inlined helper noinline adds a call, i.e. code.)

Search per file: compile the unchanged file and every single candidate (sink.py's batch compile, --per files per
VM call, scored like check.py: byte score, ties broken by sink's instruction-aligned score). Keep the best single
if it beats the current variant, regenerate candidates from it and repeat. When no single gains, try pairs of the
top --pairs singles that changed the code; stop when that gains nothing, at 100%, after --rounds or --budget-secs.
The best BYTE variant seen is written to matched/scratch/knobs_<addr>_best.cpp. The file itself is only changed with
--apply AND when check.py confirms a higher score (and no claimed function in the file drops): the original goes to
matched/scratch/knobs_<addr>_orig.cpp, the STATUS line becomes "<new> improved from X% by knobs: <list>".
--log appends one TSV row per file: addr, score, secs, compiles, flags, notes.
"""
import argparse, hashlib, itertools, os, re, shutil, sys, time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, HERE)
import sink                                                  # noqa: E402
import check as checkmod                                     # noqa: E402
from check import parse, DEFAULT_FLAGS, EXE                  # noqa: E402
from compare import load_funcs                               # noqa: E402
from pecoff import PE                                        # noqa: E402
import cl2005                                                # noqa: E402
from autojoin import join_sites, regions, func_body, match_brace, match_paren   # noqa: E402
from volgen import vol_sites                                 # noqa: E402

PREF = {'pin': 0, 'join': 1, 'pad': 2, 'vol': 3}      # tie-break: least invasive knob first
SCRATCH = os.path.join(ROOT, 'matched', 'scratch')
HELPERS = {
    'J_': 'template<class T> __forceinline T {N}(T x) {{ return x ? x : x; }}',
    'Pad': '__forceinline float {N}(float a) {{ float q = a; return q; }}',
    'VOL_': 'template<class T> __forceinline volatile T& {N}(T& x) {{ return (volatile T&)x; }}',
    'PIN_': 'template<class T> __forceinline T& {N}(T& x) {{ T& q = x; return q; }}',
}
BUILTIN = {'int', 'unsigned', 'signed', 'char', 'short', 'long', 'float', 'double', 'bool', 'void', '__int64',
           'wchar_t', 'BOOL', 'DWORD', 'WORD', 'BYTE', 'UINT', 'HRESULT', 'LONG', 'ULONG', 'size_t', 'HANDLE'}
FLOATS = {'float', 'double', 'FLOAT'}
NOTTYPE = {'return', 'delete', 'case', 'goto', 'else', 'new', 'throw', 'sizeof', 'if', 'while', 'for', 'switch',
           'do', 'using', 'namespace', 'typedef', 'public', 'private', 'protected', 'operator', 'template'}
DECL_Q = r'(?:(?:const|volatile|static|unsigned|signed|struct|class|union|enum|register|mutable|inline)\s+)*'
CHAIN = r'[A-Za-z_]\w*(?:(?:\.|->)[A-Za-z_]\w*|\[[^\[\]\n;]*\])*'


# ---------------------------------------------------------------- declarations / types
def strip_declspec(s):
    return re.sub(r'__declspec\((?:[^()]|\([^()]*\))*\)', ' ', s)


def split_top(s, sep=','):
    out, d, st = [], 0, 0
    for i, c in enumerate(s):
        if c in '([<{': d += 1
        elif c in ')]>}': d -= 1
        elif c == sep and d == 0: out.append(s[st:i]); st = i + 1
    out.append(s[st:])
    return out


def parse_decl(stmt, known):
    """'unsigned int a, *b[4] = x' -> [(name, (base, ptr, dims))] when the leading type is known (else [])"""
    s = strip_declspec(stmt).strip()
    s = re.sub(r'^(?:public|private|protected)\s*:\s*', '', s)
    if not s or '(' in re.sub(r'\[[^\]]*\]', '', s.split('=')[0]): return []
    parts = split_top(s)
    m = re.match(r'(' + DECL_Q + r')([A-Za-z_][\w:]*(?:\s*<[^;{}]*>)?)((?:\s+(?:int|long|short|char|const|volatile))*)'
                 r'\s*((?:[*&]\s*)*)\s*([A-Za-z_]\w*)\s*((?:\[[^\]]*\]\s*)*)(?::\s*\w+)?\s*(=.*)?$', parts[0].strip(), re.S)
    if not m: return []
    quals, base, extra = m.group(1), m.group(2), m.group(3)
    if m.group(5) == 'operator' or base == 'operator': return []
    if base in NOTTYPE or (base not in known and base.split('::')[-1] not in known and
                           not re.match(r'(unsigned|signed)', quals.strip() or '-')):
        return []
    if re.match(r'(unsigned|signed)', quals.strip()) and base in NOTTYPE: return []
    if 'unsigned' in quals and base not in BUILTIN and base not in known: base = 'unsigned'
    full = (('unsigned ' if 'unsigned' in quals else '') + base + extra).strip()
    out = [(m.group(5), (full, m.group(4).count('*') + m.group(4).count('&') * 0, m.group(6).count('['),
                         '&' in m.group(4)))]
    for p in parts[1:]:
        mm = re.match(r'\s*((?:[*&]\s*)*)([A-Za-z_]\w*)\s*((?:\[[^\]]*\]\s*)*)(?::\s*\w+)?\s*(=.*)?$', p, re.S)
        if mm: out.append((mm.group(2), (full, mm.group(1).count('*'), mm.group(3).count('['), '&' in mm.group(1))))
    return out


def strip_braces(body):
    """remove nested {...} groups (inline member function bodies) from a struct body, keeping depth-1 text"""
    out, d = [], 0
    for c in body:
        if c == '{':
            d += 1
            if d == 1: out.append(';')
            continue
        if c == '}':
            d -= 1; continue
        if d == 0: out.append(c)
    return ''.join(out)


class Types:
    def __init__(self, src):
        self.src = src
        self.structs = {}      # name -> {'fields': {name: type}, 'bases': [..], 'span': (a, b)}
        self.known = set(BUILTIN)
        for m in re.finditer(r'\btypedef\s+([^;{}]*?)\s+\**\s*(\w+)\s*;', src): self.known.add(m.group(2))
        for m in re.finditer(r'\b(?:struct|class|union)\s+(?:__declspec\((?:[^()]|\([^()]*\))*\)\s*)?(\w+)\s*'
                             r'(?::\s*([^{;]*))?\{', src):
            self.known.add(m.group(1))
        for m in re.finditer(r'\benum\s+(\w+)', src): self.known.add(m.group(1))
        for m in re.finditer(r'\b(?:struct|class|union)\s+(?:__declspec\((?:[^()]|\([^()]*\))*\)\s*)?(\w+)\s*'
                             r'(?::\s*([^{;]*))?\{', src):
            a = m.end() - 1; b = match_brace(src, a)
            body = strip_braces(src[a + 1:b])
            fields = {}
            for st in body.split(';'):
                st = re.sub(r'(?:public|private|protected)\s*:', ' ', st)
                for n, t in parse_decl(st, self.known): fields[n] = t
            bases = [re.sub(r'\b(public|private|protected|virtual)\b', '', x).strip()
                     for x in (m.group(2) or '').split(',') if x.strip()]
            self.structs.setdefault(m.group(1), {'fields': fields, 'bases': bases, 'span': (a, b)})

    def field(self, struct, name, depth=0):
        st = self.structs.get(struct.split('::')[-1].strip())
        if not st or depth > 5: return None
        if name in st['fields']: return st['fields'][name]
        for b in st['bases']:
            t = self.field(b, name, depth + 1)
            if t: return t
        return None

    def enclosing_struct(self, pos):
        best = None
        for n, st in self.structs.items():
            a, b = st['span']
            if a < pos < b and (best is None or a > self.structs[best]['span'][0]): best = n
        return best

    def scope(self, body_start, body_end, head):
        """variables visible in a function body: class fields (via lookup), params, locals -> (cls, {name: type})"""
        cls = None
        m = re.search(r'(\w+)\s*::\s*~?\w+\s*\([^{]*$', head)
        if m and m.group(1) in self.structs: cls = m.group(1)
        if not cls: cls = self.enclosing_struct(body_start)
        vars_ = {}
        pm = re.search(r'\(([^()]*(?:\([^()]*\)[^()]*)*)\)\s*(const)?\s*(throw\(\))?\s*(:[^{};]*)?$', head.strip())
        if pm:
            for p in split_top(pm.group(1)):
                for n, t in parse_decl(p.split('=')[0], self.known): vars_[n] = t
        body = self.src[body_start + 1:body_end]
        for m in re.finditer(r'(?:^|[;{}(])\s*(' + DECL_Q + r'[A-Za-z_][\w:]*[^;{}()=]*?(?:=[^;{}]*)?);', body, re.M):
            for n, t in parse_decl(m.group(1), self.known): vars_.setdefault(n, t)
        for m in re.finditer(r'(?:^|[;{}])\s*(' + DECL_Q + r'[A-Za-z_][\w:]*\s*[*&]*\s*\w+)\s*\(', body, re.M):
            for n, t in parse_decl(m.group(1), self.known): vars_.setdefault(n, t)
        return cls, vars_

    def resolve(self, chain, cls, vars_):
        """type (base, ptr, dims, isref) of an lvalue chain like a.b->c[2], or None"""
        toks = re.findall(r'\[[^\[\]]*\]|\.[A-Za-z_]\w*|->[A-Za-z_]\w*|^[A-Za-z_]\w*', chain)
        if not toks or ''.join(toks) != chain: return None
        root = toks[0]
        if root == 'this':
            if not cls: return None
            t = (cls, 1, 0, False)
        else:
            t = vars_.get(root) or (self.field(cls, root) if cls else None)
        if not t: return None
        base, ptr, dims, _ = t
        for tk in toks[1:]:
            if tk.startswith('['):
                if dims: dims -= 1
                elif ptr: ptr -= 1
                else: return None
            else:
                arrow = tk.startswith('->')
                if arrow and ptr != 1 or not arrow and (ptr or dims): return None
                nt = self.field(base, tk.lstrip('.->'))
                if not nt: return None
                base, ptr, dims, _ = nt
        return base, ptr, dims, False

    def float_leaves(self, cls, vars_, roots, limit=6):
        """float lvalue paths reachable from the given root names (members/params), depth <= 3"""
        out = []

        def walk(path, t, depth):
            if len(out) >= limit or depth > 3: return
            base, ptr, dims, _ = t
            if ptr == 0 and base in FLOATS:
                if dims: path += '[0]' * dims
                out.append(path); return
            if ptr > 1: return
            if dims:
                path += '[0]' * dims
            st = self.structs.get(base.split('::')[-1])
            if not st: return
            sep = '->' if ptr == 1 else '.'
            for n in list(st['fields'])[:24]:
                ft = self.field(base, n)
                if ft: walk(path + sep + n, ft, depth + 1)
        firsts, allx = [], []
        for r in roots:
            t = vars_.get(r) or (self.field(cls, r) if cls else None)
            out.clear()
            if t and not t[3]: walk(r, t, 0)
            if out: firsts.append(out[0]); allx += out[1:2]
            if len(firsts) >= limit: break
        out = allx
        return firsts + [x for x in out if x not in firsts]     # one leaf per root first


def type_text(t):
    base, ptr, dims, _ = t
    return base + '*' * ptr if not dims else None


# ---------------------------------------------------------------- candidates
class Cand:
    def __init__(self, kind, label, edits, helpers=()):
        self.kind, self.label, self.edits, self.helpers = kind, label, list(edits), set(helpers)


def helper_names(src):
    """name to use for each helper (the plain one unless the file already uses it for something else)"""
    H = {}
    for k, t in HELPERS.items():
        n = k
        while re.search(r'\b' + n + r'\b', src) and t.format(N=n) not in src: n = 'K' + n
        H[k] = n
    return H


def apply(src, cands, H):
    edits = sorted((e for c in cands for e in c.edits), key=lambda e: e[0], reverse=True)
    for (s1, e1, _), (s2, e2, _) in zip(edits, edits[1:]):
        if e2 > s1: return None                              # overlap
    for s, e, new in edits: src = src[:s] + new + src[e:]
    need = [HELPERS[k].format(N=H[k]) for k in ('J_', 'Pad', 'VOL_', 'PIN_')
            if any(k in c.helpers for c in cands) and HELPERS[k].format(N=H[k]) not in src]
    if need:
        first, rest = src.split('\n', 1) if '\n' in src else (src, '')
        src = first + '\n' + '\n'.join(need) + '\n' + rest
    return src


def line_of(src, pos): return src.count('\n', 0, pos) + 1


def short(s, n=40): return re.sub(r'\s+', ' ', s)[:n]


def head_of(src, brace):
    """signature text before a function body's '{' (back to the previous ; } { or #line)"""
    k = brace
    d = 0
    while k > 0:
        k -= 1
        c = src[k]
        if c == ')': d += 1
        elif c == '(': d -= 1
        elif d == 0 and c in ';{}': break
    return src[k + 1:brace]


def gen_candidates(src, addrs, kinds, T, H):
    out = []
    bodies = [fb for fb in (func_body(src, a) for a in addrs) if fb]
    tgt = {a: func_body(src, a) for a in addrs}
    regs = [(m, a, b) for m, a, b in regions(src)]
    scopes = {}

    def scope_for(pos):
        for m, a, b in regs:
            if a <= pos <= b:
                if a not in scopes: scopes[a] = T.scope(a, b, head_of(src, a))
                return scopes[a]
        return None, {}

    if 'join' in kinds:
        seen = set()
        for a in addrs:
            for s, e in join_sites(src, a, True):
                if (s, e) in seen: continue
                seen.add((s, e))
                out.append(Cand('join', f'J_({short(src[s:e])}) L{line_of(src, s)}',
                                [(s, s, H['J_'] + '('), (e, e, ')')], ['J_']))
    if 'vol' in kinds:
        for a in addrs:
            for name, s, e, new in vol_sites(src, a, H['VOL_']):
                out.append(Cand('vol', f'{name} L{line_of(src, s)}', [(s, e, new)],
                                ['VOL_'] if name.startswith('volstore') else []))
    if 'pin' in kinds:
        pat = re.compile(r'(?m)(?:^|(?<=[;{})]))(\s*(?:else\s+)?)(' + CHAIN + r')\s*(=|\+=|-=|\|=|&=|\^=|\*=|/=)(?!=)'
                         r'\s*([^;{}]+?)\s*;')
        for m in pat.finditer(src):
            s = m.start(2)
            if not any(a < s < b for _, a, b in regs): continue
            lhs, op, rhs = m.group(2), m.group(3), m.group(4)
            if lhs.split('.')[0].split('-')[0].split('[')[0] in NOTTYPE: continue
            prev = src[max(0, s - 40):s]
            if re.search(r'[A-Za-z_]\w*[\s*&]+$', prev) and not re.search(r'(else|[;{})])\s*$', prev): continue
            cls, vars_ = scope_for(s)
            t = T.resolve(lhs, cls, vars_)
            q = 'qk' if re.search(r'\bq\b', lhs + rhs) else 'q'
            tt = type_text(t) if t else None
            if tt:
                new = f'{{ {tt}& {q} = {lhs}; {q} {op} {rhs}; }}'; hl = []
            else:
                new = f'{H["PIN_"]}({lhs}) {op} {rhs};'; hl = ['PIN_']
            out.append(Cand('pin', f'pin {short(lhs, 30)} L{line_of(src, s)}', [(s, m.end(), new)], hl))
    if 'pad' in kinds:
        for a in addrs:
            fb = tgt[a]
            if not fb: continue
            j, k = fb
            cls, vars_ = T.scope(j, k, head_of(src, j))
            body = src[j:k + 1]
            # float leaves from members/params (always in scope), in order of first mention in the body
            roots = []
            for m in re.finditer(r'(?<![\w.>])([A-Za-z_]\w*)', body):
                r = m.group(1)
                if r in roots: continue
                t = (vars_.get(r) if r in vars_ and not _is_local(src, j, r) else None) or \
                    (T.field(cls, r) if cls and r not in vars_ else None)
                if t: roots.append(r)
            leaves = T.float_leaves(cls, {r: v for r, v in vars_.items() if not _is_local(src, j, r)}, roots)
            exprs = []
            if len(leaves) >= 2: exprs.append(f'{leaves[0]} * {leaves[1]}')
            if leaves: exprs.append(leaves[0])
            if exprs:
                pos = pad_positions(src, j, k)
                for p in pos:
                    for kk in (1, 2, 4, 8):
                        e = exprs[0]
                        q = 'qk' if re.search(r'\bq\b', e) else 'q'
                        txt = f' {{ float {q} = {(H["Pad"] + "(") * kk}{e}{")" * kk}; }}'
                        out.append(Cand('pad', f'dead Pad x{kk} after L{line_of(src, p)}', [(p, p, txt)], ['Pad']))
                if len(exprs) > 1:
                    for p in pos:
                        txt = f' {{ float q = {H["Pad"]}({exprs[1]}); }}'
                        out.append(Cand('pad', f'dead Pad({short(exprs[1], 20)}) after L{line_of(src, p)}',
                                        [(p, p, txt)], ['Pad']))
            # live Pad around one float leaf in the body
            n = 0
            for m in re.finditer(r'(?<![\w.>\]])(' + CHAIN + r')', body):
                if n >= 40: break
                ch = m.group(1); s = j + m.start(1); e = j + m.end(1)
                after = src[e:e + 3]; before = src[max(0, s - 2):s]
                if re.match(r'\s*(?:[-+*/|&^]?=(?!=)|\+\+|--|\(|\.|->)', src[e:e + 4]): continue
                if before.endswith('&') and not before.endswith('&&'): continue
                if before.endswith(('++', '--')): continue
                if re.search(r'[A-Za-z_]\w*[\s*&]+$', src[max(0, s - 30):s]) and \
                        re.search(r'(\w+)[\s*&]+$', src[max(0, s - 30):s]).group(1) in T.known: continue
                t = T.resolve(ch, cls, vars_)
                if not t or t[0] not in FLOATS or t[1] or t[2]: continue
                n += 1
                out.append(Cand('pad', f'Pad({short(ch, 30)}) L{line_of(src, s)}',
                                [(s, s, H['Pad'] + '('), (e, e, ')')], ['Pad']))
    # never edit inside the knob helpers themselves
    spans = []
    for k, t in HELPERS.items():
        for n in {k, H[k]}:
            i = src.find(t.format(N=n))
            if i >= 0: spans.append((i, i + len(t.format(N=n))))
    return [c for c in out if not any(a <= e[0] <= b for e in c.edits for a, b in spans)]


def _is_local(src, j, name):
    """crude: is `name` declared inside the body starting at j (then it is not in scope everywhere)"""
    k = match_brace(src, j)
    return bool(re.search(r'[\w>*&]\s+[*&]*' + re.escape(name) + r'\s*(?:[=;,(\[])', src[j + 1:k]))


def pad_positions(src, j, k):
    """statement boundaries inside the body: end of a line that ends with ; { or } at paren depth 0,
    not followed by else / while (do-while) / catch"""
    out = []
    d = 0
    i = j + 1
    while i < k:
        c = src[i]
        if c == '(': d += 1
        elif c == ')': d -= 1
        elif c == '/' and src[i:i + 2] == '//':
            i = src.find('\n', i); continue
        elif c == '"':
            i = src.find('"', i + 1) + 1 if src.find('"', i + 1) > 0 else k; continue
        elif c in ';{}' and d == 0:
            rest = src[i + 1:src.find('\n', i + 1) if src.find('\n', i + 1) > 0 else k]
            if not rest.strip() or rest.strip().startswith('//'):
                nxt = src[i + 1:i + 200].lstrip()
                nxt = re.sub(r'^(//[^\n]*\n\s*)+', '', nxt)
                if not re.match(r'(else|while|catch)\b', nxt) and i + 1 < k:
                    out.append(i + 1)
        i += 1
    return out


# ---------------------------------------------------------------- scoring
class Scorer:
    def __init__(self, path, addrs, flags, per, workdir):
        self.addrs, self.flags, self.per, self.workdir = addrs, flags, per, workdir
        self.targets = [int(a, 16) for a in addrs]
        self.pe, self.table = PE(EXE), load_funcs()
        self.compiles = 0
        self.cache = {}
        os.makedirs(workdir, exist_ok=True)

    def run(self, srcs, deadline=None):
        """-> list of (bytes, insn, [per-func bytes]) or None per source"""
        res = [None] * len(srcs)
        todo = []
        for i, s in enumerate(srcs):
            h = hashlib.sha1(s.encode()).hexdigest()
            if h in self.cache: res[i] = self.cache[h]
            else: todo.append((i, s, h))
        uniq = {}
        for i, s, h in todo: uniq.setdefault(h, (s, []))[1].append(i)
        items = list(uniq.items())
        for c in range(0, len(items), self.per):
            if deadline and time.time() > deadline and c: break
            chunk = items[c:c + self.per]
            paths = []
            for n, (h, (s, _)) in enumerate(chunk):
                p = os.path.join(self.workdir, f'k{c + n}.cpp')
                open(p, 'w').write(s); paths.append(p)
            timeout = max(cl2005.TIMEOUT, 20 * len(paths) + 60)
            objs = sink.compile_many(paths, self.flags, timeout)
            self.compiles += 1
            for (h, (s, idx)), p in zip(chunk, paths):
                r = None
                if objs.get(p):
                    try:
                        sc = sink.score_obj(objs[p], self.targets, self.pe, self.table)
                        ins = [sink.insn_score(objs[p], sym, va, el)[0] for va, _, sym, _, el in sc]
                        r = (sum(x[1] for x in sc) / len(sc), sum(ins) / len(ins), [x[1] for x in sc])
                    except Exception as ex:
                        print('  score error:', ex, file=sys.stderr)
                self.cache[h] = r
                for i in idx: res[i] = r
            for f in os.listdir(self.workdir):
                try: os.remove(os.path.join(self.workdir, f))
                except OSError: pass
        return res


def better(a, b, eps=1e-9):
    return a is not None and (b is None or a[0] > b[0] + eps or (abs(a[0] - b[0]) <= eps and a[1] > b[1] + eps))


def search(path, a, log=print):
    src0 = open(path, errors='replace').read()
    funcs, fflags = parse(path)
    addrs = [a.addr] if a.addr else [f'{va:08x}' for va, _ in funcs]
    main_addr = addrs[0]
    flags = (fflags or DEFAULT_FLAGS).split()
    kinds = set(a.kinds.split(','))
    t0 = time.time(); deadline = t0 + a.budget_secs
    sc = Scorer(path, addrs, flags, a.per, os.path.join(SCRATCH, f'knobs_{main_addr}_w'))
    cur_src = src0
    base = sc.run([src0])[0]
    if base is None:
        return dict(addr=main_addr, base=None, best=None, src=None, labels=[], secs=time.time() - t0,
                    compiles=sc.compiles, nvar=0, kinds=[], flags=fflags)
    cur = base; labels = []; kinds_won = []
    best_bytes = (base, src0, [], [])
    nvar = 0
    log(f'{main_addr}: base {base[0]:.2f}% insn {base[1]:.2f}')
    for rnd in range(a.rounds):
        if time.time() > deadline or cur[0] >= 100.0: break
        H = helper_names(cur_src)
        T = Types(cur_src)
        cands = gen_candidates(cur_src, addrs, kinds, T, H)
        if len(cands) > a.max_singles:     # keep every kind represented
            byk = {}
            for c in cands: byk.setdefault(c.kind, []).append(c)
            share = max(a.max_singles // len(byk), 1)
            keep = [c for k in byk for c in byk[k][:share]]
            rest = [c for c in cands if c not in keep][:a.max_singles - len(keep)]
            cands = keep + rest
        srcs = [apply(cur_src, [c], H) for c in cands]
        pairs = [(c, s) for c, s in zip(cands, srcs) if s and s != cur_src]
        res = sc.run([s for _, s in pairs], deadline)
        nvar += len(pairs)
        scored = [(r, c, s) for (c, s), r in zip(pairs, res) if r]
        cnt = {}
        for c, _ in pairs: cnt[c.kind] = cnt.get(c.kind, 0) + 1
        log(f'  round {rnd + 1}: {len(pairs)} singles ({", ".join(f"{k} {v}" for k, v in sorted(cnt.items()))}), '
            f'{len(scored)} compiled, {time.time() - t0:.0f}s')
        for r, c, s in scored:
            if r[0] > best_bytes[0][0] + 1e-9: best_bytes = (r, s, labels + [c.label], kinds_won + [c.kind])
        scored.sort(key=lambda x: (-x[0][0], -x[0][1], PREF.get(x[1].kind, 9)))
        if scored and better(scored[0][0], cur):
            r, c, s = scored[0]
            log(f'    + {c.kind}: {c.label} -> {r[0]:.2f}% insn {r[1]:.2f}')
            cur, cur_src = r, s; labels.append(c.label); kinds_won.append(c.kind)
            continue
        # pairs of the best singles that changed the code
        if time.time() > deadline or a.pairs < 2: break
        changed = [x for x in scored if abs(x[0][0] - cur[0]) > 1e-9 or abs(x[0][1] - cur[1]) > 1e-9][:a.pairs]
        two = []
        for (r1, c1, _), (r2, c2, _) in itertools.combinations(changed, 2):
            s = apply(cur_src, [c1, c2], H)
            if s: two.append((c1, c2, s))
        if not two: break
        res = sc.run([s for _, _, s in two], deadline)
        nvar += len(two)
        sc2 = sorted([(r, c1, c2, s) for (c1, c2, s), r in zip(two, res) if r], key=lambda x: (-x[0][0], -x[0][1]))
        log(f'  round {rnd + 1} pairs: {len(two)}, {time.time() - t0:.0f}s')
        for r, c1, c2, s in sc2:
            if r[0] > best_bytes[0][0] + 1e-9:
                best_bytes = (r, s, labels + [c1.label, c2.label], kinds_won + [c1.kind, c2.kind])
        if sc2 and better(sc2[0][0], cur):
            r, c1, c2, s = sc2[0]
            log(f'    + pair {c1.kind}: {c1.label} | {c2.kind}: {c2.label} -> {r[0]:.2f}% insn {r[1]:.2f}')
            cur, cur_src = r, s; labels += [c1.label, c2.label]; kinds_won += [c1.kind, c2.kind]
            continue
        break
    # the best byte score wins (the greedy path may have moved on insn-only gains)
    if better(cur, best_bytes[0]) or abs(cur[0] - best_bytes[0][0]) <= 1e-9:
        best_bytes = (cur, cur_src, labels, kinds_won)
    r, s, lab, kw = best_bytes
    return dict(addr=main_addr, base=base, best=r, src=s, labels=lab, kinds=kw, secs=time.time() - t0,
                compiles=sc.compiles, nvar=nvar, flags=fflags)


def status_pct(src):
    m = re.search(r'(?m)^\s*//\s*STATUS:\s*(MATCH|[\d.]+)%?(.*)$', src)
    if not m: return None, ''
    return (100.0 if m.group(1) == 'MATCH' else float(m.group(1))), m.group(2).strip()


def set_status(src, new_pct, old_pct, labels):
    old, rest = status_pct(src)
    head = 'MATCH' if new_pct >= 100.0 else f'{new_pct:.1f}%'
    txt = f'{head} improved from {old_pct:.1f}% by knobs: {"; ".join(labels)}'
    if new_pct < 100.0 and rest: txt += f'. Was: {rest}'
    line = '// STATUS: ' + txt.replace('\n', ' ')
    if old is not None:
        return re.sub(r'(?m)^\s*//\s*STATUS:.*$', lambda m: line, src, count=1)
    return line + '\n' + src


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--files', nargs='+', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--log')
    ap.add_argument('--budget-secs', type=int, default=600)
    ap.add_argument('--per', type=int, default=30)
    ap.add_argument('--kinds', default='join,pad,pin,vol')
    ap.add_argument('--rounds', type=int, default=8)
    ap.add_argument('--pairs', type=int, default=8, help='pair up the top N code-changing singles when no single gains')
    ap.add_argument('--max-singles', type=int, default=400)
    ap.add_argument('--addr', help='score only this FUNCTION (default: all claimed in the file)')
    ap.add_argument('--best-out', help='where to write the best variant (default matched/scratch/knobs_<addr>_best.cpp)')
    ap.add_argument('--dry', action='store_true', help='only list the round-1 candidates (no compile)')
    a = ap.parse_args()
    if a.dry:
        for path in a.files:
            src = open(path, errors='replace').read()
            addrs = [a.addr] if a.addr else [f'{va:08x}' for va, _ in parse(path)[0]]
            H = helper_names(src); T = Types(src)
            cs = gen_candidates(src, addrs, set(a.kinds.split(',')), T, H)
            print(f'== {path}: {len(cs)} candidates, {sum(1 for c in cs if not apply(src, [c], H))} bad')
            for c in cs: print(f'  {c.kind:5} {c.label}  {[e[2][:60] for e in c.edits]}')
        return
    summary = []
    for path in a.files:
        path = os.path.abspath(path)
        print(f'== {os.path.relpath(path, ROOT)}', flush=True)
        try:
            R = search(path, a, log=lambda s: print(s, flush=True))
        except Exception as ex:
            import traceback; traceback.print_exc()
            summary.append((path, 'ERROR', str(ex))); continue
        addr = R['addr']
        flags = R['flags'] if R['flags'] and R['flags'] != DEFAULT_FLAGS else 'default'
        if R['base'] is None:
            note = 'base does not compile'
            score = 0.0; applied = False
        else:
            score = R['base'][0]; applied = False
            improved = R['best'][0] > R['base'][0] + 1e-9
            if improved:
                out = a.best_out or os.path.join(SCRATCH, f'knobs_{addr}_best.cpp')
                open(out, 'w').write(R['src'])
                print(f'  best {R["best"][0]:.2f}% (base {R["base"][0]:.2f}%) -> {os.path.relpath(out, ROOT)}')
            note = f'unchanged: {R["nvar"]} knob variants, base {R["base"][0]:.1f}%'
            if improved and a.apply:
                old = checkmod.check(path, quiet=True)
                new = checkmod.check(out, quiet=True)
                om = sum(x[3] for x in old) / max(len(old), 1); nm = sum(x[3] for x in new) / max(len(new), 1)
                drop = any(n[3] < o[3] - 1e-9 for o, n in zip(old, new))
                if new and nm > om + 1e-9 and not drop:
                    orig_txt = open(path, errors='replace').read()
                    bak = os.path.join(SCRATCH, f'knobs_{addr}_orig.cpp')
                    if not os.path.exists(bak): shutil.copy(path, bak)
                    old_pct = status_pct(orig_txt)[0]
                    old_pct = om if old_pct is None else old_pct
                    open(path, 'w').write(set_status(R['src'], nm, old_pct, R['labels']))
                    applied = True; score = nm
                    note = (f'{"MATCH" if nm >= 100 else "improved"} from {old_pct:.1f}% by knobs '
                            f'({",".join(sorted(set(R["kinds"])))}): {"; ".join(R["labels"])}')
                    print(f'  APPLIED {om:.2f}% -> {nm:.2f}%')
                else:
                    note = f'not confirmed by check.py ({om:.2f}% -> {nm:.2f}%{" drop" if drop else ""}); sink best {R["best"][0]:.1f}%'
                    print('  ' + note)
            elif improved:
                note = f'best {R["best"][0]:.1f}% (not applied): {"; ".join(R["labels"])}'
        summary.append((path, f'{score:.1f}', note))
        if a.log:
            os.makedirs(os.path.dirname(os.path.abspath(a.log)), exist_ok=True)
            with open(a.log, 'a') as f:
                f.write(f'{addr}\t{score:.1f}\t{R["secs"]:.0f}\t{R["compiles"]}\t{flags}\t{note}\n')
        shutil.rmtree(os.path.join(SCRATCH, f'knobs_{addr}_w'), ignore_errors=True)
    print('\nSUMMARY')
    for p, s, n in summary: print(f'{os.path.basename(p)}\t{s}\t{n}')


if __name__ == '__main__':
    main()
