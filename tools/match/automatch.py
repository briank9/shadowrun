#!/usr/bin/env python3
"""automatch.py - automatic matching of the unlisted queue (matched/batches/unlisted.tsv) without an agent.

Three methods, tried in this order for every target that has no matched/ file yet:
  twin        a MATCHED function (matched/status.tsv, 100%, no inline asm) whose bytes are identical to the target's
              after masking absolute-address relocs and call/jmp rel32 targets, same length: its source is cloned
              (other // FUNCTION lines dropped, the sister's name token renamed, its // FLAGS kept).
  template    the target's disassembly matches one of the tiny-shape templates (TEMPLATES below: getters, setters,
              return this/constant/arg, empty methods with ret N, field stores (ctors), tail calls to members,
              virtual forwarders, dtor stubs, iterator compares, ...) -> C++ generated directly, several variants
              per shape (types, signedness, statement forms), tried round by round.
  staticinit  StaticInit_<addr> rows (??__E dynamic initializers): clustered by masked instructions; the clusters
              that have a generator in STATICINIT are written as global definitions with initializers.
Every candidate is compiled with sink.compile_many (<= 30 files per cl call, one call at a time) and scored with
sink.score_obj (= check.py's scoring). A 100% candidate is written to matched/<addr>_<name>.cpp (never overwriting
any existing matched/<addr>_* file) with `// STATUS: MATCH (automatch: twin of <addr> | template <kind> |
staticinit <kind>)`. MANDATORY last step of every run: every file written in this run is validated with tools/match/check_many.py
(check.py's own scoring, 30 files per cl call); a file that does not print MATCH is deleted again and logged as
checkfail. Then every unlisted batch whose rows are ALL matched by a file that passed check.py (linker thunks, which
are out of scope, excepted) gets matched/log/<batch>.tsv. Batches listed in matched/claims.tsv are skipped.

Stages: s8 (size <= 8), s32 (9-32), s64 (33-64), static (StaticInit_*). Non-StaticInit rows only in s8/s32/s64.
Resumable: every outcome goes to matched/scratch/auto_state.tsv (addr, stage, method, result, note); targets with a
recorded result are skipped unless --retry. Work files: matched/scratch/auto_work/. Report: matched/scratch/auto_report.md.

Usage: python3 -I tools/match/automatch.py --stage s8 [--limit N] [--retry] [--methods twin,template,staticinit]
       python3 -I tools/match/automatch.py --report          (rewrite the report from the state file only)
       python3 -I tools/match/automatch.py --clusters        (print StaticInit cluster sizes)
"""
import argparse, bisect, csv, glob, os, re, shutil, struct, subprocess, sys, time
from collections import Counter, defaultdict
from concurrent.futures import ThreadPoolExecutor

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from compare import ROOT, load_funcs, trim                    # noqa: E402
from pecoff import PE                                          # noqa: E402
from check import parse as check_parse, DEFAULT_FLAGS, EXE     # noqa: E402
from fix_sizes import decode                                   # noqa: E402
import sink                                                    # noqa: E402

M = os.path.join(ROOT, 'matched')
WORK = os.path.join(M, 'scratch', 'auto_work')
STATE = os.path.join(M, 'scratch', 'auto_state.tsv')
REPORT = os.path.join(M, 'scratch', 'auto_report.md')
QUEUE = os.path.join(M, 'batches', 'unlisted.tsv')
PER_CALL = 30
O1 = '/O1 /Gy /EHsc /arch:SSE2'
ASM = re.compile(r'__declspec\s*\(\s*naked\s*\)|\b_?_asm\b')
STAGES = {'s8': (1, 8), 's32': (9, 32), 's64': (33, 64), 'static': (1, 1 << 30)}


# ----------------------------------------------------------------------------------------------- data
class Ctx:
    def __init__(self):
        self.pe = PE(EXE)
        self.table = load_funcs()
        self.d = self.pe.data
        for name, rva, vsize, raw, rawsize in self.pe.sections:
            if name == '.text':
                self.toff = raw - rva - self.pe.image_base
        self.queue = list(csv.DictReader(open(QUEUE), delimiter='\t'))
        self.claimed = set()
        cp = os.path.join(M, 'claims.tsv')
        if os.path.exists(cp):
            self.claimed = {r['batch'] for r in csv.DictReader(open(cp), delimiter='\t')}

        self.refresh()

    def refresh(self):
        self.files = {f[:8] for f in os.listdir(M) if f.endswith(('.cpp', '.c')) and f[8:9] == '_'}

    def has_file(self, addr, fresh=False):
        if fresh:
            return bool(glob.glob(os.path.join(M, f'{addr}_*.cpp')) + glob.glob(os.path.join(M, f'{addr}_*.c')))
        return addr in self.files

    def fbytes(self, va, size):
        b, mask = self.pe.func_bytes(va, size)
        return trim(b), mask

    def key(self, va, n):
        """masked byte key: absolute relocs and external call/jmp rel32 fields -> wildcard"""
        b, mask = self.pe.func_bytes(va, n)
        b = bytearray(b)
        flag = bytearray(len(b))
        for k in mask:
            if k < len(b): flag[k] = 1
        o = 0
        while o < len(b):
            try: ln, info = decode(self.d, va + self.toff + o)
            except Exception: break
            if ln <= 0: break
            if info[0] in ('jmp', 'jcc', 'call') and ln >= 5 and o + ln <= len(b):
                if info[0] == 'call' and b[o] == 0xe8 or info[0] != 'call' and ln in (5, 6):
                    tgt = o + ln + (struct.unpack_from('<i', b, o + ln - 4)[0])
                    if not (0 <= tgt < len(b)):
                        for k in range(o + ln - 4, o + ln): flag[k] = 2
            o += ln
        for k in range(len(b)):
            if flag[k]: b[k] = 0
        return bytes(b) + bytes(flag)


def load_state():
    st = {}
    if os.path.exists(STATE):
        for r in csv.reader(open(STATE), delimiter='\t'):
            if len(r) >= 4: st[r[0]] = r
    return st


def add_state(rows):
    new = not os.path.exists(STATE)
    with open(STATE, 'a') as f:
        if new: f.write('addr\tstage\tmethod\tresult\tnote\n')
        for r in rows: f.write('\t'.join(str(x).replace('\t', ' ') for x in r) + '\n')


# ----------------------------------------------------------------------------------------------- disassembly
DIS = os.path.join(WORK, 'text.dis')
LINE = re.compile(r'^\s*([0-9a-f]+):\s*([0-9a-f]{2}(?: [0-9a-f]{2})*)\s*(?:\t(.*))?$')


def disasm_targets(ctx, targets):
    """{va: [(offset, nbytes, text)]} for the given (va, size) from one objdump of .text (cached file)"""
    if not os.path.exists(DIS) or os.path.getmtime(DIS) < os.path.getmtime(EXE):
        os.makedirs(WORK, exist_ok=True)
        with open(DIS + '.tmp', 'w') as f:
            subprocess.run(['objdump', '-d', '-M', 'intel', '--section=.text', EXE], stdout=f, check=True)
        os.replace(DIS + '.tmp', DIS)
    starts = sorted(targets)
    out = {va: [] for va in starts}
    lo, hi = (starts[0], max(v + s for v, s in targets.items())) if starts else (0, 0)
    for l in open(DIS):
        m = LINE.match(l)
        if not m: continue
        a = int(m.group(1), 16)
        if a < lo or a >= hi: continue
        i = bisect.bisect_right(starts, a) - 1
        if i < 0: continue
        s = starts[i]
        if a >= s + targets[s]: continue
        nb = len(m.group(2).split())
        if m.group(3) is None:           # continuation line of a long instruction: more bytes only
            if out[s]: o_, n_, t_ = out[s][-1]; out[s][-1] = (o_, n_ + nb, t_)
            continue
        out[s].append((a - s, nb, re.sub(r'\s+', ' ', m.group(3).split(' <')[0]).strip()))
    for v in out.values():
        while v and (v[-1][2] in ('int3', 'nop') or v[-1][2].startswith('nop ')): v.pop()
    return out


def normalize(ctx, va, ins):
    """instruction list -> normalized text: absolute addresses -> A, direct call/jmp targets -> X, jcc -> L"""
    _, mask = ctx.pe.func_bytes(va, max((o + n for o, n, _ in ins), default=0))
    out = []
    for o, n, t in ins:
        if re.match(r'^(call|jmp) 0x[0-9a-f]+$', t):
            out.append(t.split()[0] + ' X'); continue
        if re.match(r'^j[a-z]+ 0x[0-9a-f]+$', t):
            out.append(t.split()[0] + ' L'); continue
        if any(o <= k < o + n for k in mask):
            t = re.sub(r'0x[0-9a-f]{6,}', 'A', t)
        out.append(t)
    return ' ; '.join(out)


# ----------------------------------------------------------------------------------------------- source building
WT = {'dword': 'int', 'word': 'short', 'byte': 'char', 'qword': 'double'}
WS = {'dword': 4, 'word': 2, 'byte': 1, 'qword': 8}


def num(s):
    return int(s, 16) if not s.startswith('-') else -int(s[1:], 16) if s[1:].startswith('0x') else int(s, 0)


def lit(v, ctype='int'):
    if ctype in ('char', 'signed char', 'unsigned char', 'bool') and 0 <= v <= 255:
        return str(v) if ctype != 'bool' else ('true' if v == 1 else 'false' if v == 0 else str(v))
    if v < 0: return f'-{-v:#x}'
    return f'{v:#x}' if v > 9 else str(v)


class Src:
    """one candidate file: struct S with fields at offsets, externs, the function"""
    def __init__(self, ctx_name):
        self.fields = {}          # off -> (type, size)
        self.pre = []             # extern declarations etc.
        self.methods = []         # method declarations inside S
        self.name = ctx_name
        self.vslots = 0

    def field(self, off, ctype, size):
        cur = self.fields.get(off)
        if cur and cur != (ctype, size): raise ValueError('field clash')
        self.fields[off] = (ctype, size)
        return f'f_{off:x}'

    def ext(self, decl):
        if decl not in self.pre: self.pre.append(decl)

    def struct(self, sname='S'):
        lines, pos, packed = [], 0, False
        for off in sorted(self.fields):
            t, sz = self.fields[off]
            if off < pos: raise ValueError('overlap')
            if off > pos: lines.append(f'    char pad_{pos:x}[{off - pos:#x}];')
            if off % min(sz, 8): packed = True
            arr = ''
            lines.append(f'    {t} f_{off:x}{arr};')
            pos = off + sz
        if self.vslots:
            v = [f'    virtual void v{i:02x}();' for i in range(self.vslots)]
            lines = v + lines
        body = '\n'.join(lines + [f'    {m};' for m in self.methods])
        s = f'struct {sname} {{\n{body}\n}};\n'
        if packed: s = '#pragma pack(push, 1)\n' + s + '#pragma pack(pop)\n'
        return s


def params(n, names=True):
    return ', '.join(f'int a{i}' if names else 'int' for i in range(n)) or ''


# Each template: (kind, regex over the normalized text, generator(match dict, ret bytes, name) -> list of
# (decls, definition)). The definition gets '// FUNCTION: <addr>' in front. A generator raises ValueError to give up.
NUMR = r'-?0x[0-9a-f]+|\d+'
TEMPLATES = []


def tpl(kind, pattern):
    rx = re.compile('^' + pattern.replace('{N}', f'(?:{NUMR})') + '$')
    def deco(fn):
        TEMPLATES.append((kind, rx, fn)); return fn
    return deco


def mem_off(s):
    """'dword ptr [ecx + 0x10]' / '[ecx]' -> offset"""
    m = re.search(r'\[(?:e[a-d]x|e[sd]i)(?: \+ (' + NUMR + r'))?\]', s)
    return num(m.group(1)) if m and m.group(1) else 0


def this_method(rtype, body, nargs, name, setup, const=False):
    """thiscall method S::name returning rtype with nargs ints -> (struct text + extern decls, definition)"""
    s = Src(name)
    setup(s)
    s.methods.append(f'{rtype} {name}({params(nargs, False)})')
    decls = '\n'.join(s.pre) + ('\n' if s.pre else '') + s.struct()
    return decls, f'{rtype} S::{name}({params(nargs)})\n{{\n{body}\n}}\n'


FREE = lambda rtype, cc, name, plist, body: f'{rtype} {cc}{name}({plist})\n{{\n{body}\n}}\n'.replace('  ', ' ')


def retn(n):
    return n // 4


# --- empty / constant ---------------------------------------------------------------------------
@tpl('empty', r'ret(?: (?P<r>{N}))?')
def t_empty(g, name):
    r = num(g['r']) if g['r'] else 0
    if r == 0:
        return [('', FREE('void', '', name, '', '')), this_method('void', '', 0, name, lambda s: None)]
    return [('', FREE('void', '__stdcall ', name, params(retn(r)), '')),
            this_method('void', '', retn(r), name, lambda s: None)]


@tpl('retconst', r'(?:mov (?P<reg>eax|al|ax), (?P<v>{N}|A)|xor (?P<zr>eax|al), (?P=zr)) ; ret(?: (?P<r>{N}))?')
def t_retconst(g, name):
    r = num(g['r']) if g['r'] else 0
    reg = g['reg'] or g['zr']
    out = []
    if g['v'] == 'A':
        decl = 'extern char g_data;'
        body, rts = '    return &g_data;', ['char*']
    else:
        v = num(g['v']) if g['v'] else 0
        rts = {'eax': ['int', 'unsigned int'], 'al': ['bool', 'char', 'unsigned char'], 'ax': ['short']}[reg]
        decl = ''
        body = None
    for rt in rts:
        b = body or f'    return {lit(v, rt)};'
        if r == 0:
            out.append((decl, FREE(rt, '', name, '', b)))
        else:
            out.append((decl, FREE(rt, '__stdcall ', name, params(retn(r)), b)))
    if r and not out: pass
    return out


@tpl('retarg', r'mov (?P<reg>eax|al|ax), (?P<w>dword|byte|word) ptr \[esp \+ (?P<o>{N})\] ; ret(?: (?P<r>{N}))?')
def t_retarg(g, name):
    r = num(g['r']) if g['r'] else 0
    o = num(g['o'])
    if o % 4 or o < 4: raise ValueError
    k = o // 4 - 1
    n = max(k + 1, retn(r))
    rt = {'eax': 'int', 'al': 'char', 'ax': 'short'}[g['reg']]
    pl = ', '.join((rt if i == k else 'int') + f' a{i}' for i in range(n))
    cc = '__stdcall ' if r else ''
    out = [('', FREE(rt, cc, name, pl, f'    return a{k};'))]
    if rt == 'char': out.append(('', FREE('bool', cc, name, pl.replace('char ', 'bool '), f'    return a{k};')))
    return out


@tpl('retargadd', r'mov eax, dword ptr \[esp \+ (?P<o>{N})\] ; (?P<op>add|sub) eax, (?P<v>{N}) ; ret(?: (?P<r>{N}))?')
def t_retargadd(g, name):
    r = num(g['r']) if g['r'] else 0
    o = num(g['o']); k = o // 4 - 1
    if o % 4: raise ValueError
    v = num(g['v']) * (1 if g['op'] == 'add' else -1)
    n = max(k + 1, retn(r)); cc = '__stdcall ' if r else ''
    out = []
    for t in ('char*', 'int'):
        pl = ', '.join((t if i == k else 'int') + f' a{i}' for i in range(n))
        out.append(('', FREE(t, cc, name, pl, f'    return a{k} + {lit(v)};')))
    return out


@tpl('retglobal', r'mov (?P<reg>eax|al|ax), (?P<w>dword|byte|word) ptr \[A\] ; ret(?: (?P<r>{N}))?')
def t_retglobal(g, name):
    r = num(g['r']) if g['r'] else 0
    rts = {'eax': ['int', 'void*'], 'al': ['char', 'bool'], 'ax': ['short']}[g['reg']]
    cc = '__stdcall ' if r else ''
    return [(f'extern {t} g_value;', FREE(t, cc, name, params(retn(r)), '    return g_value;')) for t in rts]


# --- this getters ---------------------------------------------------------------------------------
LOADS = {  # (instr, width) -> list of (field type, return type, expr)
    ('mov eax', 'dword'): [('int', 'int'), ('void*', 'void*'), ('unsigned int', 'unsigned int')],
    ('mov al', 'byte'): [('char', 'char'), ('bool', 'bool'), ('unsigned char', 'unsigned char')],
    ('mov ax', 'word'): [('short', 'short'), ('unsigned short', 'unsigned short')],
    ('movzx eax', 'word'): [('unsigned short', 'int'), ('unsigned short', 'unsigned int')],
    ('movzx eax', 'byte'): [('unsigned char', 'int'), ('unsigned char', 'unsigned int'), ('bool', 'int')],
    ('movsx eax', 'byte'): [('char', 'int'), ('signed char', 'int')],
    ('movsx eax', 'word'): [('short', 'int')],
    ('fld', 'dword'): [('float', 'float')],
    ('fld', 'qword'): [('double', 'double')],
}


@tpl('getter', r'(?P<ins>mov eax|mov al|mov ax|movzx eax|movsx eax|fld),? (?P<w>dword|byte|word|qword) ptr \[ecx(?: \+ (?P<o>{N}))?\] ; ret(?: (?P<r>{N}))?')
def t_getter(g, name):
    r = num(g['r']) if g['r'] else 0
    o = num(g['o']) if g['o'] else 0
    out = []
    for ft, rt in LOADS[(g['ins'], g['w'])]:
        def su(s, ft=ft): s.field(o, ft, WS[g['w']])
        out.append(this_method(rt, f'    return f_{o:x};', retn(r), name, su))
    return out


@tpl('retthis', r'mov eax, ecx ; ret(?: (?P<r>{N}))?')
def t_retthis(g, name):
    r = num(g['r']) if g['r'] else 0
    return [this_method('S*', '    return this;', retn(r), name, lambda s: None),
            this_method('S&', '    return *this;', retn(r), name, lambda s: None)]


@tpl('fieldaddr', r'lea eax, \[ecx \+ (?P<o>{N})\] ; ret(?: (?P<r>{N}))?')
def t_fieldaddr(g, name):
    r = num(g['r']) if g['r'] else 0
    o = num(g['o'])
    out = []
    for ft in ('int', 'char'):
        def su(s, ft=ft): s.field(o, ft, 4 if ft == 'int' else 1)
        out.append(this_method(ft + '*', f'    return &f_{o:x};', retn(r), name, su))
    return out


@tpl('getteradd', r'mov eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; (?P<op>add|sub|and|shl|shr|sar|or|xor) eax, (?P<v>{N}) ; ret(?: (?P<r>{N}))?')
def t_getteradd(g, name):
    r = num(g['r']) if g['r'] else 0
    o = num(g['o']) if g['o'] else 0
    v = num(g['v'])
    op = {'add': '+', 'sub': '-', 'and': '&', 'shl': '<<', 'shr': '>>', 'sar': '>>', 'or': '|', 'xor': '^'}[g['op']]
    types = {'add': ['char*', 'int'], 'sub': ['int', 'char*'], 'shr': ['unsigned int'], 'sar': ['int']}.get(g['op'], ['int', 'unsigned int'])
    out = []
    for ft in types:
        def su(s, ft=ft): s.field(o, ft, 4)
        e = f'f_{o:x} {op} {lit(v)}'
        if g['op'] == 'and' and v < 0: e = f'f_{o:x} & {v & 0xffffffff:#x}'
        out.append(this_method(ft, f'    return {e};', retn(r), name, su))
    return out


@tpl('getter2', r'mov eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; (?P<op>add|sub|mov) eax, dword ptr \[(?P<b>ecx|eax)(?: \+ (?P<o2>{N}))?\] ; ret(?: (?P<r>{N}))?')
def t_getter2(g, name):
    r = num(g['r']) if g['r'] else 0
    o = num(g['o']) if g['o'] else 0
    o2 = num(g['o2']) if g['o2'] else 0
    if g['b'] == 'eax':
        if g['op'] != 'mov': raise ValueError
        def su(s):
            s.ext('struct T;')
            s.field(o, 'T*', 4)
        t = Src('T'); t.field(o2, 'int', 4)
        dec_t = t.struct('T')
        d, f = this_method('int', f'    return f_{o:x}->f_{o2:x};', retn(r), name, su)
        return [(d + dec_t, f)]
    op = '+' if g['op'] == 'add' else '-'
    def su(s): s.field(o, 'int', 4); s.field(o2, 'int', 4)
    return [this_method('int', f'    return f_{o:x} {op} f_{o2:x};', retn(r), name, su)]


@tpl('bswap', r'mov eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; bswap eax ; ret')
def t_bswap(g, name):
    o = num(g['o']) if g['o'] else 0
    def su(s): s.ext('#include <stdlib.h>'); s.field(o, 'unsigned int', 4)
    return [this_method('unsigned int', f'    return _byteswap_ulong(f_{o:x});', 0, name, su)]


@tpl('testzero', r'xor eax, eax ; cmp dword ptr \[ecx(?: \+ (?P<o>{N}))?\], eax ; (?P<s>sete|setne) al ; ret')
def t_testzero(g, name):
    o = num(g['o']) if g['o'] else 0
    op = '==' if g['s'] == 'sete' else '!='
    def su(s): s.field(o, 'int', 4)
    return [this_method('bool', f'    return f_{o:x} {op} 0;', 0, name, su)]


# --- stores ---------------------------------------------------------------------------------------
STORE = re.compile(r'^mov (dword|word|byte) ptr \[(eax|ecx)(?: \+ (' + NUMR + r'))?\], (' + NUMR + r'|A|ecx|edx|cx|cl|dx|dl)$')


@tpl('stores', r'(?P<body>(?:(?:mov eax, ecx|xor (?:ecx|edx), (?:ecx|edx)|(?:mov|add|or|and|sub) (?:dword|word|byte) ptr \[(?:eax|ecx)(?: \+ {N})?\], (?:{N}|A|ecx|edx|cx|cl|dx|dl)) ; )+)ret(?: (?P<r>{N}))?')
def t_stores(g, name):
    r = num(g['r']) if g['r'] else 0
    ins = [x.strip() for x in g['body'].split(';') if x.strip()]
    rthis = ins[0] == 'mov eax, ecx'
    if rthis: ins = ins[1:]
    this_reg = 'eax' if rthis else 'ecx'
    zero = None
    stmts, decls, fields = [], [], []
    for t in ins:
        m = re.match(r'^xor (ecx|edx), \1$', t)
        if m:
            zero = m.group(1); continue
        m = re.match(r'^(mov|add|or|and|sub) (dword|word|byte) ptr \[(eax|ecx)(?: \+ (' + NUMR + r'))?\], (.+)$', t)
        if not m or m.group(3) != this_reg: raise ValueError
        op, w, _, o, v = m.groups()
        o = num(o) if o else 0
        if v == 'A':
            if op != 'mov' or w != 'dword': raise ValueError
            fields.append((o, 'void*', 4))
            g_ = f'g_ref_{o:x}_{len(decls)}'
            decls.append(f'extern char {g_};')
            stmts.append(f'    f_{o:x} = &{g_};')
            continue
        if v in ('ecx', 'edx', 'cx', 'cl', 'dx', 'dl'):
            if zero is None or v[-1] not in 'xl' or (v[:2] if len(v) == 2 else v[1:3]) not in (zero[1:3], zero[1:2] + 'l'):
                pass
            val = 0
        else:
            val = num(v)
        ft = {'dword': 'int', 'word': 'short', 'byte': 'char'}[w]
        fields.append((o, ft, WS[w]))
        if op == 'mov':
            stmts.append(f'    f_{o:x} = {lit(val, ft)};')
        else:
            sym = {'add': '+=', 'or': '|=', 'and': '&=', 'sub': '-='}[op]
            if op == 'and': val = val & {'dword': 0xffffffff, 'word': 0xffff, 'byte': 0xff}[w]
            stmts.append(f'    f_{o:x} {sym} {lit(val)};')
    if not stmts: raise ValueError

    def su(s, ptr=False):
        for o, ft, sz in fields:
            if ptr and ft == 'int' and any(x.startswith(f'    f_{o:x} +=') or x.startswith(f'    f_{o:x} -=') for x in stmts):
                ft = 'char*'
            s.field(o, ft, sz)
        for d in decls: s.ext(d)
    body = '\n'.join(stmts)
    out = []
    for ptr in (False, True):
        if rthis:
            out.append(this_method('S*', body + '\n    return this;', retn(r), name, lambda s, p=ptr: su(s, p)))
        else:
            out.append(this_method('void', body, retn(r), name, lambda s, p=ptr: su(s, p)))
    if rthis:   # a real constructor
        s = Src(name)
        su(s)
        s.methods.append(f'S({params(retn(r), False)})')
        dd = '\n'.join(s.pre) + ('\n' if s.pre else '') + s.struct()
        out.append((dd, f'S::S({params(retn(r))})\n{{\n{body}\n}}\n'))
    return out


@tpl('copyfield', r'mov eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; mov dword ptr \[ecx(?: \+ (?P<o2>{N}))?\], eax ; ret')
def t_copyfield(g, name):
    o = num(g['o']) if g['o'] else 0
    o2 = num(g['o2']) if g['o2'] else 0
    def su(s): s.field(o, 'int', 4); s.field(o2, 'int', 4)
    return [this_method('void', f'    f_{o2:x} = f_{o:x};', 0, name, su)]


@tpl('setter', r'(?P<ld>mov eax, dword|mov al, byte|mov ax, word|movss xmm0, dword) ptr \[esp \+ 0x4\] ; (?:mov|movss) (?P<w>dword|byte|word) ptr \[ecx(?: \+ (?P<o>{N}))?\], (?:eax|al|ax|xmm0) ; ret (?P<r>0x4)')
def t_setter(g, name):
    o = num(g['o']) if g['o'] else 0
    ts = {'mov eax, dword': ['int'], 'mov al, byte': ['char', 'bool'], 'mov ax, word': ['short'], 'movss xmm0, dword': ['float']}[g['ld']]
    out = []
    for t in ts:
        def su(s, t=t): s.field(o, t, WS[g['w']])
        s = Src(name); su(s); s.methods.append(f'void {name}({t})')
        out.append((s.struct(), f'void S::{name}({t} a0)\n{{\n    f_{o:x} = a0;\n}}\n'))
    return out


@tpl('ctorarg', r'mov eax, ecx ; mov ecx, dword ptr \[esp \+ 0x4\] ; mov dword ptr \[eax(?: \+ (?P<o>{N}))?\], ecx ; ret 0x4')
def t_ctorarg(g, name):
    o = num(g['o']) if g['o'] else 0
    s = Src(name); s.field(o, 'int', 4); s.methods.append(f'S* {name}(int)')
    s2 = Src(name); s2.field(o, 'int', 4); s2.methods.append('S(int)')
    return [(s.struct(), f'S* S::{name}(int a0)\n{{\n    f_{o:x} = a0;\n    return this;\n}}\n'),
            (s2.struct(), f'S::S(int a0)\n{{\n    f_{o:x} = a0;\n}}\n')]


@tpl('ctorderef', r'mov eax, ecx ; mov ecx, dword ptr \[esp \+ 0x4\] ; mov edx, dword ptr \[ecx\] ; mov dword ptr \[eax(?: \+ (?P<o>{N}))?\], edx ; ret 0x4')
def t_ctorderef(g, name):
    o = num(g['o']) if g['o'] else 0
    s = Src(name); s.field(o, 'int', 4); s.methods.append(f'S* {name}(const int&)')
    s2 = Src(name); s2.field(o, 'int', 4); s2.methods.append('S(const int&)')
    return [(s2.struct(), f'S::S(const int& a0)\n{{\n    f_{o:x} = a0;\n}}\n'),
            (s.struct(), f'S* S::{name}(const int& a0)\n{{\n    f_{o:x} = a0;\n    return this;\n}}\n')]


# --- pointer / iterator helpers ---------------------------------------------------------------------
@tpl('iteq', r'mov eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; mov edx, dword ptr \[esp \+ 0x4\] ; xor ecx, ecx ; cmp eax, dword ptr \[edx(?: \+ (?P<o2>{N}))?\] ; (?P<s>sete|setne) cl ; mov al, cl ; ret 0x4')
def t_iteq(g, name):
    o = num(g['o']) if g['o'] else 0
    o2 = num(g['o2']) if g['o2'] else 0
    if o != o2: raise ValueError
    op = '==' if g['s'] == 'sete' else '!='
    s = Src(name); s.field(o, 'int*', 4); s.methods.append(f'bool {name}(const S&) const')
    return [(s.struct(), f'bool S::{name}(const S& r) const\n{{\n    return f_{o:x} {op} r.f_{o:x};\n}}\n')]


@tpl('index', r'mov eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; mov ecx, dword ptr \[esp \+ 0x4\] ; lea eax, \[eax \+ (?P<k>[248])\*ecx\] ; ret 0x4')
def t_index(g, name):
    o = num(g['o']) if g['o'] else 0
    et = {'2': 'short', '4': 'int', '8': '__int64'}[g['k']]
    s = Src(name); s.field(o, et + '*', 4); s.methods.append(f'{et}* {name}(int)')
    return [(s.struct(), f'{et}* S::{name}(int i)\n{{\n    return &f_{o:x}[i];\n}}\n')]


@tpl('itdiff', r'mov eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; mov ecx, dword ptr \[esp \+ 0x4\] ; sub eax, dword ptr \[ecx(?: \+ (?P<o2>{N}))?\] ; sar eax, (?P<k>{N}) ; ret 0x4')
def t_itdiff(g, name):
    o = num(g['o']) if g['o'] else 0
    o2 = num(g['o2']) if g['o2'] else 0
    if o != o2: raise ValueError
    k = num(g['k'])
    et = {1: 'short', 2: 'int', 3: '__int64'}.get(k)
    if not et: et = f'E'
    pre = '' if k in (1, 2, 3) else f'struct E {{ char b[{1 << k}]; }};\n'
    s = Src(name); s.field(o, et + '*', 4); s.methods.append(f'int {name}(const S&) const')
    return [(pre + s.struct(), f'int S::{name}(const S& r) const\n{{\n    return f_{o:x} - r.f_{o:x};\n}}\n')]


@tpl('vecsize', r'mov edx, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; test edx, edx ; jne L ; xor eax, eax ; ret ; mov eax, dword ptr \[ecx(?: \+ (?P<o2>{N}))?\] ; sub eax, edx ; sar eax, (?P<k>{N}) ; ret')
def t_vecsize(g, name):
    o = num(g['o']) if g['o'] else 0
    o2 = num(g['o2']) if g['o2'] else 0
    k = num(g['k'])
    pre = f'struct E {{ char b[{1 << k}]; }};\n' if k not in (2,) else ''
    et = 'int' if k == 2 else 'E'
    s = Src(name); s.field(o, et + '*', 4); s.field(o2, et + '*', 4); s.methods.append(f'unsigned int {name}() const')
    return [(pre + s.struct(), f'unsigned int S::{name}() const\n{{\n    return f_{o:x} == 0 ? 0 : f_{o2:x} - f_{o:x};\n}}\n'),
            (pre + s.struct().replace('unsigned int', 'int'), f'int S::{name}() const\n{{\n    return f_{o:x} == 0 ? 0 : f_{o2:x} - f_{o:x};\n}}\n')]


# --- tail calls / forwarders ------------------------------------------------------------------------
@tpl('vforward', r'mov eax, dword ptr \[ecx\] ; jmp dword ptr \[eax(?: \+ (?P<o>{N}))?\]')
def t_vforward(g, name):
    o = num(g['o']) if g['o'] else 0
    k = o // 4
    s = Src(name); s.vslots = k + 1; s.methods.append(f'void {name}()')
    return [(s.struct(), f'void S::{name}()\n{{\n    v{k:02x}();\n}}\n')]


@tpl('vforward1', r'mov eax, dword ptr \[ecx\] ; mov eax, dword ptr \[eax(?: \+ (?P<o>{N}))?\] ; jmp eax')
def t_vforward1(g, name):
    o = num(g['o']) if g['o'] else 0
    k = o // 4
    out = []
    for n in (1, 2, 3, 0):
        s = Src(name); s.vslots = k
        s.methods.append(f'virtual int v{k:02x}({params(n, False)})')
        s.methods.append(f'int {name}({params(n, False)})')
        out.append((s.struct(), f'int S::{name}({params(n)})\n{{\n    return v{k:02x}({", ".join(f"a{i}" for i in range(n))});\n}}\n'))
    return out


@tpl('memberjmp', r'(?P<op>add|sub) ecx, (?P<o>{N}) ; jmp X')
def t_memberjmp(g, name):
    o = num(g['o'])
    if g['op'] == 'add':
        s = Src(name); s.field(o, 'M', 1); s.methods.append(f'void {name}()')
        return [('struct M { void Call(); };\n' + s.struct(), f'void S::{name}()\n{{\n    f_{o:x}.Call();\n}}\n')]
    return [('struct M { void Call(); };\nstruct S { void ' + name + '(); };\n',
             f'void S::{name}()\n{{\n    ((M*)((char*)this - {lit(o)}))->Call();\n}}\n')]


@tpl('ptrjmp', r'mov ecx, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; jmp X')
def t_ptrjmp(g, name):
    o = num(g['o']) if g['o'] else 0
    s = Src(name); s.field(o, 'M*', 4); s.methods.append(f'void {name}()')
    return [('struct M { void Call(); };\n' + s.struct(), f'void S::{name}()\n{{\n    f_{o:x}->Call();\n}}\n')]


@tpl('pushthis', r'push ecx ; call (?P<c>X|dword ptr \[A\]) ; ret')
def t_pushthis(g, name):
    imp = '__declspec(dllimport) ' if g['c'] != 'X' else ''
    s = Src(name); s.methods.append(f'void {name}()')
    return [(f'struct S;\n{imp}void __stdcall Callee(S*);\n' + s.struct(), f'void S::{name}()\n{{\n    Callee(this);\n}}\n')]


@tpl('dtorstub', r'mov dword ptr \[ecx(?: \+ (?P<o>{N}))?\], A ; jmp X')
def t_dtorstub(g, name):
    o = num(g['o']) if g['o'] else 0
    s = Src(name); s.field(o, 'void*', 4); s.methods.append(f'void {name}()')
    return [('extern char g_vftable;\nstruct Base { void Dtor(); };\n' + s.struct(),
             f'void S::{name}()\n{{\n    f_{o:x} = &g_vftable;\n    ((Base*)this)->Dtor();\n}}\n')]


@tpl('vcallwrap', r'mov ecx, dword ptr \[esp \+ 0x4\] ; mov eax, dword ptr \[ecx\] ; mov edx, dword ptr \[esp \+ 0x8\] ; mov eax, dword ptr \[eax(?: \+ (?P<o>{N}))?\] ; push (?P<v>{N}|A) ; push edx ; call eax ; ret')
def t_vcallwrap(g, name):
    o = num(g['o']) if g['o'] else 0
    k = o // 4
    v = '&g_arg' if g['v'] == 'A' else lit(num(g['v']))
    t = 'void*' if g['v'] == 'A' else 'int'
    s = Src(name); s.vslots = k
    s.methods.append(f'virtual void v{k:02x}(int, {t})')
    pre = 'extern char g_arg;\n' if g['v'] == 'A' else ''
    return [(pre + s.struct(), f'void {name}(S* p, int a)\n{{\n    p->v{k:02x}(a, {v});\n}}\n')]


@tpl('retstruct', r'mov ecx, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; mov eax, dword ptr \[esp \+ 0x4\] ; mov dword ptr \[eax\], ecx ; ret 0x4')
def t_retstruct(g, name):
    o = num(g['o']) if g['o'] else 0
    s = Src(name); s.field(o, 'R', 4); s.methods.append(f'R {name}() const')
    return [('struct R { int v; R(const R& o) : v(o.v) {} };\n' + s.struct(), f'R S::{name}() const\n{{\n    return f_{o:x};\n}}\n'),
            ('struct R { int v; ~R(); };\n' + s.struct(), f'R S::{name}() const\n{{\n    return f_{o:x};\n}}\n')]


@tpl('construct', r'mov eax, dword ptr \[esp \+ 0x4\] ; test eax, eax ; je L ; mov ecx, dword ptr \[esp \+ 0x8\] ; mov edx, dword ptr \[ecx\] ; mov dword ptr \[eax\], edx ; ret 0x8')
def t_construct(g, name):
    return [('struct S { void ' + name + '(int*, const int&); };\n',
             f'void S::{name}(int* p, const int& v)\n{{\n    if (p) *p = v;\n}}\n'),
            ('#include <new>\nstruct S { void ' + name + '(int*, const int&); };\n',
             f'void S::{name}(int* p, const int& v)\n{{\n    new ((void*)p) int(v);\n}}\n')]


# --- more 9-32 byte shapes -------------------------------------------------------------------------
def opt(g, k):
    return num(g[k]) if g.get(k) else 0


@tpl('membcallglobal', r'mov eax, dword ptr \[A\] ; mov ecx, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; push eax ; call X ; ret')
def t_membcallglobal(g, name):
    o = opt(g, 'o')
    s = Src(name); s.field(o, 'M*', 4); s.methods.append(f'void {name}()')
    d = 'extern int g_arg;\nstruct M { void Call(int); };\n' + s.struct()
    return [(d, f'void S::{name}()\n{{\n    f_{o:x}->Call(g_arg);\n}}\n'),
            (d, f'void S::{name}()\n{{\n    M* m = f_{o:x};\n    m->Call(g_arg);\n}}\n')]


@tpl('gvcallref', r'mov ecx, dword ptr \[A\] ; mov edx, dword ptr \[esp \+ 0x4\] ; push ecx ; mov eax, esp ; mov dword ptr \[eax\], (?P<v>{N}) ; mov eax, dword ptr \[ecx\] ; mov eax, dword ptr \[eax(?: \+ (?P<o>{N}))?\] ; push edx ; call eax ; ret')
def t_gvcallref(g, name):
    k = opt(g, 'o') // 4
    s = Src(name); s.vslots = k; s.methods.append(f'virtual void v{k:02x}(int, R)')
    out = []
    for r in ('struct R { int v; R(int x) : v(x) {} R(const R&); };\n', 'struct R { int v; R(int x) : v(x) {} ~R(); };\n',
              'struct R { int v; R(int x) : v(x) {} };\n'):
        d = r + s.struct() + 'extern S* g_obj;\n'
        out.append((d, f'void {name}(int a)\n{{\n    S* o = g_obj;\n    o->v{k:02x}(a, R({lit(num(g["v"]))}));\n}}\n'))
        out.append((d, f'void {name}(int a)\n{{\n    g_obj->v{k:02x}(a, R({lit(num(g["v"]))}));\n}}\n'))
    return out


@tpl('fwdstd', r'push dword ptr \[esp \+ 0x4\] ; call (?P<c>X|dword ptr \[A\]) ; ret')
def t_fwdstd(g, name):
    imp = '__declspec(dllimport) ' if g['c'] != 'X' else ''
    return [(f'{imp}void __stdcall Callee(int);\n', f'void {name}(int a)\n{{\n    Callee(a);\n}}\n'),
            (f'{imp}int __stdcall Callee(int);\n', f'int {name}(int a)\n{{\n    return Callee(a);\n}}\n')]


@tpl('itadd', r'mov eax, ecx ; mov ecx, dword ptr \[esp \+ 0x4\] ; (?:lea edx, \[(?P<k>[248])\*ecx\]|shl ecx, (?P<sh>{N})) ; add dword ptr \[eax(?: \+ (?P<o>{N}))?\], (?:edx|ecx) ; ret 0x4')
def t_itadd(g, name):
    o = opt(g, 'o')
    sz = int(g['k']) if g['k'] else 1 << num(g['sh'])
    et = {4: 'int', 8: '__int64', 2: 'short'}.get(sz, 'E')
    pre = '' if et != 'E' else f'struct E {{ char b[{sz:#x}]; }};\n'
    s = Src(name); s.field(o, et + '*', 4); s.methods.append(f'S& {name}(int)')
    return [(pre + s.struct(), f'S& S::{name}(int n)\n{{\n    f_{o:x} += n;\n    return *this;\n}}\n')]


@tpl('vcallarg', r'mov ecx, dword ptr \[esp \+ 0x4\] ; mov eax, dword ptr \[ecx\] ; mov edx, dword ptr \[eax(?: \+ (?P<o>{N}))?\] ; push (?P<v>{N}|A) ; call edx ; ret')
def t_vcallarg(g, name):
    k = opt(g, 'o') // 4
    v = '&g_arg' if g['v'] == 'A' else lit(num(g['v']))
    t = 'void*' if g['v'] == 'A' else 'int'
    s = Src(name); s.vslots = k; s.methods.append(f'virtual void v{k:02x}({t})')
    pre = 'extern char g_arg;\n' if g['v'] == 'A' else ''
    return [(pre + s.struct(), f'void {name}(S* p)\n{{\n    p->v{k:02x}({v});\n}}\n')]


@tpl('pushaddr', r'push A ; call X ; ret')
def t_pushaddr(g, name):
    return [('extern char g_arg;\nvoid __stdcall Callee(void*);\n', f'void {name}()\n{{\n    Callee(&g_arg);\n}}\n'),
            ('extern char g_arg;\nstruct S {\n    void Callee(void*);\n    void ' + name + '();\n};\n',
             f'void S::{name}()\n{{\n    Callee(&g_arg);\n}}\n')]


@tpl('retstruct2', r'mov eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; mov ecx, dword ptr \[eax(?: \+ (?P<o2>{N}))?\] ; mov eax, dword ptr \[esp \+ 0x4\] ; mov dword ptr \[eax\], ecx ; ret 0x4')
def t_retstruct2(g, name):
    o, o2 = opt(g, 'o'), opt(g, 'o2')
    t = Src('T'); t.field(o2, 'R', 4)
    s = Src(name); s.field(o, 'T*', 4); s.methods.append(f'R {name}() const')
    out = []
    for r in ('struct R { int v; R(const R& o) : v(o.v) {} };\n', 'struct R { int v; ~R(); };\n'):
        out.append((r + t.struct('T') + s.struct(), f'R S::{name}() const\n{{\n    return f_{o:x}->f_{o2:x};\n}}\n'))
    return out


@tpl('listnext', r'mov eax, ecx ; mov ecx, dword ptr \[eax(?: \+ (?P<o>{N}))?\] ; mov edx, dword ptr \[ecx(?: \+ (?P<o2>{N}))?\] ; mov dword ptr \[eax(?: \+ (?P<o3>{N}))?\], edx ; ret')
def t_listnext(g, name):
    o, o2, o3 = opt(g, 'o'), opt(g, 'o2'), opt(g, 'o3')
    if o != o3: raise ValueError
    n = Src('Node'); n.field(o2, 'Node*', 4)
    s = Src(name); s.field(o, 'Node*', 4); s.methods.append(f'S& {name}()')
    return [('struct Node;\n' + n.struct('Node') + s.struct(),
             f'S& S::{name}()\n{{\n    f_{o:x} = f_{o:x}->f_{o2:x};\n    return *this;\n}}\n')]


@tpl('stdcdecl2', r'mov eax, dword ptr \[esp \+ 0x4\] ; push (?P<v>{N}|A) ; push eax ; call X ; add esp, 0x8 ; ret 0x4')
def t_stdcdecl2(g, name):
    v = '&g_arg' if g['v'] == 'A' else lit(num(g['v']))
    t = 'void*' if g['v'] == 'A' else 'int'
    pre = 'extern char g_arg;\n' if g['v'] == 'A' else ''
    return [(pre + f'void Callee(int, {t});\n', f'void __stdcall {name}(int a)\n{{\n    Callee(a, {v});\n}}\n'),
            (pre + f'int Callee(int, {t});\n', f'int __stdcall {name}(int a)\n{{\n    return Callee(a, {v});\n}}\n')]


@tpl('placement', r'mov eax, dword ptr \[esp \+ 0x4\] ; test eax, eax ; je L ; (?P<body>(?:mov (?:dword|word|byte) ptr \[eax(?: \+ {N})?\], (?:{N}|A) ; )+)ret(?: (?P<r>{N}))?')
def t_placement(g, name):
    stmts, decls = [], []
    s = Src('T')
    for m in re.finditer(r'mov (dword|word|byte) ptr \[eax(?: \+ (' + NUMR + r'))?\], (' + NUMR + r'|A)', g['body']):
        w, o, v = m.group(1), num(m.group(2)) if m.group(2) else 0, m.group(3)
        if v == 'A':
            s.field(o, 'void*', 4); decls.append(f'extern char g_ref_{o:x};'); stmts.append(f'        p->f_{o:x} = &g_ref_{o:x};')
        else:
            ft = WT[w]; s.field(o, ft, WS[w]); stmts.append(f'        p->f_{o:x} = {lit(num(v), ft)};')
    r = opt(g, 'r')
    cc = '__stdcall ' if r else ''
    pl = ', '.join(['T* p'] + [f'int a{i}' for i in range(1, max(1, r // 4))])
    body = '    if (p) {\n' + '\n'.join(stmts) + '\n    }'
    return [('\n'.join(decls) + '\n' + s.struct('T'), FREE('void', cc, name, pl, body))]


@tpl('cmpjmp', r'cmp (?P<w>dword|byte) ptr \[ecx(?: \+ (?P<o>{N}))?\], (?P<v>{N}) ; (?P<j>jne|je) L ; jmp X ; jmp X')
def t_cmpjmp(g, name):
    o = opt(g, 'o'); v = num(g['v'])
    s = Src(name); s.field(o, WT[g['w']], WS[g['w']])
    s.methods += ['void A()', 'void B()', f'void {name}()']
    op = '==' if g['j'] == 'jne' else '!='
    return [(s.struct(), f'void S::{name}()\n{{\n    if (f_{o:x} {op} {lit(v)})\n        A();\n    else\n        B();\n}}\n')]


@tpl('argadd', r'mov eax, dword ptr \[esp \+ 0x4\] ; mov ecx, dword ptr \[esp \+ 0x8\] ; (?P<op>add|sub|imul|and|or|xor) eax, ecx ; ret')
def t_argadd(g, name):
    op = {'add': '+', 'sub': '-', 'imul': '*', 'and': '&', 'or': '|', 'xor': '^'}[g['op']]
    return [('', f'int {name}(int a, int b)\n{{\n    return a {op} b;\n}}\n'),
            ('', f'int {name}(int a, int b)\n{{\n    return b {op} a;\n}}\n')]


@tpl('fieldeq', r'mov eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; xor edx, edx ; cmp eax, dword ptr \[ecx(?: \+ (?P<o2>{N}))?\] ; (?P<s>sete|setne) dl ; mov al, dl ; ret')
def t_fieldeq(g, name):
    o, o2 = opt(g, 'o'), opt(g, 'o2')
    op = '==' if g['s'] == 'sete' else '!='
    s = Src(name); s.field(o, 'int', 4); s.field(o2, 'int', 4)
    return [this_method('bool', f'    return f_{o:x} {op} f_{o2:x};', 0, name, lambda x: (x.field(o, 'int', 4), x.field(o2, 'int', 4)))]


@tpl('setarg', r'mov eax, dword ptr \[esp \+ 0x4\] ; mov (?P<w>dword|word|byte) ptr \[eax(?: \+ (?P<o>{N}))?\], (?P<v>{N}|A) ; ret(?: (?P<r>{N}))?')
def t_setarg(g, name):
    o = opt(g, 'o'); r = opt(g, 'r')
    ft = WT[g['w']]
    v = '&g_ref' if g['v'] == 'A' else lit(num(g['v']), ft)
    if g['v'] == 'A': ft = 'void*'
    pre = 'extern char g_ref;\n' if g['v'] == 'A' else ''
    if o == 0 and ft != 'void*':
        decl, e = pre, f'*p = {v}'
        pt = ft + '*'
    else:
        t = Src('T'); t.field(o, ft, WS[g['w']]); decl, e, pt = pre + t.struct('T'), f'p->f_{o:x} = {v}', 'T*'
    n = max(1, r // 4)
    pl = ', '.join([f'{pt} p'] + [f'int a{i}' for i in range(1, n)])
    cc = '__stdcall ' if r else ''
    return [(decl, FREE('void', cc, name, pl, f'    {e};'))]


@tpl('memcallarg', r'push dword ptr \[esp \+ 0x8\] ; mov ecx, dword ptr \[esp \+ 0x8\] ; call X ; ret(?: (?P<r>{N}))?')
def t_memcallarg(g, name):
    r = opt(g, 'r'); cc = '__stdcall ' if r else ''
    return [('struct M { void Call(int); };\n', FREE('void', cc, name, 'M* p, int a', '    p->Call(a);')),
            ('struct M { int Call(int); };\n', FREE('int', cc, name, 'M* p, int a', '    return p->Call(a);'))]


@tpl('thisstd', r'push dword ptr \[esp \+ 0x4\] ; push ecx ; call X ; ret 0x4')
def t_thisstd(g, name):
    return [(f'struct S;\nvoid __stdcall Callee(S*, int);\nstruct S {{ void {name}(int); }};\n',
             f'void S::{name}(int a)\n{{\n    Callee(this, a);\n}}\n'),
            (f'struct S;\nint __stdcall Callee(S*, int);\nstruct S {{ int {name}(int); }};\n',
             f'int S::{name}(int a)\n{{\n    return Callee(this, a);\n}}\n')]


@tpl('vecsize2', r'mov eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; sub eax, dword ptr \[ecx(?: \+ (?P<o2>{N}))?\] ; sar eax, (?P<k>{N}) ; ret')
def t_vecsize2(g, name):
    o, o2, k = opt(g, 'o'), opt(g, 'o2'), num(g['k'])
    pre = f'struct E {{ char b[{1 << k}]; }};\n' if k != 2 else ''
    et = 'int' if k == 2 else 'E'
    s = Src(name); s.field(o, et + '*', 4); s.field(o2, et + '*', 4); s.methods.append(f'int {name}() const')
    return [(pre + s.struct(), f'int S::{name}() const\n{{\n    return f_{o:x} - f_{o2:x};\n}}\n')]


@tpl('gtable', r'mov eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; mov eax, dword ptr \[4\*eax \+ A\] ; ret')
def t_gtable(g, name):
    o = opt(g, 'o')
    return [this_method('int', f'    return g_table[f_{o:x}];', 0, name,
                        lambda s: (s.ext('extern int g_table[];'), s.field(o, 'int', 4)))]


@tpl('arrayat', r'mov eax, dword ptr \[esp \+ 0x4\] ; lea eax, \[ecx(?: \+ (?P<o>{N}))? \+ (?P<k>[248])\*eax\] ; ret 0x4')
def t_arrayat(g, name):
    o = opt(g, 'o')
    et = {'2': 'short', '4': 'int', '8': '__int64'}[g['k']]
    s = Src(name); s.fields[o] = (et, int(g['k'])); s.methods.append(f'{et}* {name}(int)')
    st = s.struct().replace(f'{et} f_{o:x};', f'{et} f_{o:x}[1];')
    return [(st, f'{et}* S::{name}(int i)\n{{\n    return &f_{o:x}[i];\n}}\n')]


@tpl('cmpconst', r'xor eax, eax ; cmp (?P<w>dword|byte|word) ptr \[ecx(?: \+ (?P<o>{N}))?\], (?P<v>{N}) ; (?P<s>sete|setne|setl|setg|setge|setle|setb|seta|setae|setbe) al ; ret')
def t_cmpconst(g, name):
    o, v = opt(g, 'o'), num(g['v'])
    op = {'sete': '==', 'setne': '!=', 'setl': '<', 'setg': '>', 'setge': '>=', 'setle': '<=', 'setb': '<', 'seta': '>',
          'setae': '>=', 'setbe': '<='}[g['s']]
    ft = WT[g['w']]
    if g['s'] in ('setb', 'seta', 'setae', 'setbe'): ft = 'unsigned ' + ft
    return [this_method('bool', f'    return f_{o:x} {op} {lit(v)};', 0, name, lambda s: s.field(o, ft, WS[g["w"]]))]


# --- 33-64 byte STL / allocation shapes --------------------------------------------------------------
def elem(sz):
    """element type of a given byte size -> (decl, type)"""
    t = {1: 'char', 2: 'short', 4: 'int', 8: '__int64'}.get(sz)
    return ('', t) if t else (f'struct E {{ int b[{sz // 4}]; }};\n' if sz % 4 == 0 else f'struct E {{ char b[{sz}]; }};\n', 'E')


@tpl('fill_n', r'mov eax, dword ptr \[esp \+ 0x8\] ; test eax, eax ; mov ecx, dword ptr \[esp \+ 0x4\] ; jbe L ; mov edx, dword ptr \[esp \+ 0xc\] ; push esi ; mov esi, dword ptr \[edx\] ; mov dword ptr \[ecx\], esi ; sub eax, 0x1 ; add ecx, 0x4 ; test eax, eax ; ja L ; pop esi ; ret'
     r'|mov eax, dword ptr \[esp \+ 0x8\] ; test eax, eax ; jbe L ; mov edx, dword ptr \[esp \+ 0xc\] ; mov ecx, dword ptr \[esp \+ 0x4\] ; push esi ; mov esi, dword ptr \[edx\] ; mov dword ptr \[ecx\], esi ; sub eax, 0x1 ; add ecx, 0x4 ; test eax, eax ; ja L ; pop esi ; ret')
def t_fill_n(g, name):
    out = [('template<class F, class D, class T> inline void Fill(F p, D n, const T& v)\n'
            '{\n    for (; 0 < n; --n, ++p)\n        *p = v;\n}\n',
            f'void {name}(int* p, unsigned int n, const int& v)\n{{\n    Fill(p, n, v);\n}}\n')]
    for extra in ('', ', int&'):
        pl = 'int* p, unsigned int n, const int& v' + (', int& al' if extra else '')
        out.append(('', f'void {name}({pl})\n{{\n    for (; 0 < n; --n, ++p)\n        *p = v;\n}}\n'))
    out.append(('', f'void {name}(int* p, unsigned int n, const int& v)\n{{\n    for (; n > 0; --n, ++p)\n        *p = v;\n}}\n'))
    return out


@tpl('uninit_copy', r'mov eax, dword ptr \[esp \+ 0x8\] ; mov ecx, dword ptr \[esp \+ 0x4\] ; mov edx, dword ptr \[esp \+ 0xc\] ; sub eax, ecx ; sar eax, (?P<k>{N}) ; lea eax, \[(?P<m>[248])\*eax\] ; push esi ; lea esi, \[eax \+ edx\] ; je L ; push eax ; push ecx ; push eax ; push edx ; call dword ptr \[A\] ; add esp, 0x10 ; mov eax, esi ; pop esi ; ret')
def t_uninit_copy(g, name):
    sz = 1 << num(g['k'])
    if sz != int(g['m']): raise ValueError
    d, t = elem(sz)
    d = 'extern "C" __declspec(dllimport) int __cdecl memmove_s(void*, unsigned int, const void*, unsigned int);\n' + d
    out = []
    for extra in ('', ', int& al'):
        out.append((d, f'{t}* {name}({t}* first, {t}* last, {t}* dest{extra})\n{{\n    unsigned int n = (unsigned int)(last - first);\n'
                       f'    {t}* r = dest + n;\n    if (n > 0)\n        memmove_s(&*dest, n * sizeof(*first), &*first, n * sizeof(*first));\n    return r;\n}}\n'))
    return out


@tpl('newctor', r'mov eax, dword ptr \[esp \+ 0x4\] ; push eax ; push (?P<sz>{N}) ; call X ; add esp, 0x8 ; test eax, eax ; je L ; mov ecx, dword ptr \[A\] ; push ecx ; mov ecx, eax ; call X ; ret ; xor eax, eax ; ret')
def t_newctor(g, name):
    sz = num(g['sz'])
    d = (f'void* operator new(unsigned int, int);\nextern int g_arg;\n'
         f'struct T {{\n    char data[{sz:#x}];\n    T(int);\n}};\n')
    return [(d, f'T* {name}(int a)\n{{\n    return new (a) T(g_arg);\n}}\n'),
            (d.replace('void* operator new(unsigned int, int);', 'void* operator new(unsigned int, int) throw();'),
             f'T* {name}(int a)\n{{\n    return new (a) T(g_arg);\n}}\n')]


# --- leftovers of the first s8 pass -----------------------------------------------------------------------
@tpl('emptytag', r'push ecx ; mov al, byte ptr \[esp \+ 0x3\] ; pop ecx ; ret')
def t_emptytag(g, name):
    # VS2005 STL _Ptr_cat / iterator-category helpers: return an uninitialised empty tag object by value
    return [('struct Tag {\n};\n', f'Tag {name}(int*, int*)\n{{\n    Tag t;\n    return t;\n}}\n'),
            ('struct Tag {\n};\n', f'Tag {name}()\n{{\n    Tag t;\n    return t;\n}}\n'),
            ('#pragma warning(disable: 4700)\n', f'char {name}()\n{{\n    char c;\n    return c;\n}}\n')]


@tpl('advance', r'mov eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; mov edx, dword ptr \[eax(?: \+ (?P<o2>{N}))?\] ; mov dword ptr \[ecx(?: \+ (?P<o3>{N}))?\], edx ; ret')
def t_advance(g, name):
    o, o2, o3 = opt(g, 'o'), opt(g, 'o2'), opt(g, 'o3')
    if o != o3: raise ValueError
    n = Src('Node'); n.field(o2, 'Node*', 4)
    s = Src(name); s.field(o, 'Node*', 4); s.methods.append(f'void {name}()')
    return [('struct Node;\n' + n.struct('Node') + s.struct(), f'void S::{name}()\n{{\n    f_{o:x} = f_{o:x}->f_{o2:x};\n}}\n')]


@tpl('memvforward', r'mov ecx, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; mov eax, dword ptr \[ecx\] ; jmp dword ptr \[eax(?: \+ (?P<o2>{N}))?\]')
def t_memvforward(g, name):
    o, k = opt(g, 'o'), opt(g, 'o2') // 4
    m = Src('M'); m.vslots = k + 1
    s = Src(name); s.field(o, 'M*', 4); s.methods.append(f'void {name}()')
    return [(m.struct('M') + s.struct(), f'void S::{name}()\n{{\n    f_{o:x}->v{k:02x}();\n}}\n')]


@tpl('argop', r'mov eax, dword ptr \[esp \+ (?P<a>{N})\] ; (?P<op>and|shr|sar|shl|or|xor) eax, (?P<v>{N}) ; ret(?: (?P<r>{N}))?')
def t_argop(g, name):
    a, v, r = num(g['a']), num(g['v']), opt(g, 'r')
    if a % 4: raise ValueError
    k = a // 4 - 1; n = max(k + 1, r // 4); cc = '__stdcall ' if r else ''
    op = {'and': '&', 'shr': '>>', 'sar': '>>', 'shl': '<<', 'or': '|', 'xor': '^'}[g['op']]
    t = 'int' if g['op'] == 'sar' else 'unsigned int'
    pl = ', '.join((t if i == k else 'int') + f' a{i}' for i in range(n))
    return [('', FREE(t, cc, name, pl, f'    return a{k} {op} {v & 0xffffffff:#x};'))]


@tpl('argfield', r'mov eax, dword ptr \[esp \+ (?P<a>{N})\] ; (?P<ins>mov eax, dword|mov al, byte|movzx eax, word|movzx eax, byte|fld dword) ptr \[eax(?: (?P<sg>[+-]) (?P<o>{N}))?\] ; ret(?: (?P<r>{N}))?')
def t_argfield(g, name):
    a, r = num(g['a']), opt(g, 'r')
    o = opt(g, 'o') * (-1 if g['sg'] == '-' else 1)
    if a % 4: raise ValueError
    k = a // 4 - 1; n = max(k + 1, r // 4); cc = '__stdcall ' if r else ''
    ft, rt = {'mov eax, dword': ('int', 'int'), 'mov al, byte': ('char', 'char'), 'movzx eax, word': ('unsigned short', 'int'),
              'movzx eax, byte': ('unsigned char', 'int'), 'fld dword': ('float', 'float')}[g['ins']]
    if o < 0:
        pl = ', '.join(('char*' if i == k else 'int') + f' a{i}' for i in range(n))
        return [('', FREE(rt, cc, name, pl, f'    return *({ft}*)(a{k} - {-o:#x});'))]
    t = Src('T'); t.field(o, ft, {'int': 4, 'char': 1, 'unsigned short': 2, 'unsigned char': 1, 'float': 4}[ft])
    pl = ', '.join(('T*' if i == k else 'int') + f' a{i}' for i in range(n))
    return [(t.struct('T'), FREE(rt, cc, name, pl, f'    return a{k}->f_{o:x};'))]


@tpl('incfield', r'(?P<op>inc|dec) (?P<w>dword|word|byte) ptr \[ecx(?: \+ (?P<o>{N}))?\] ; ret')
def t_incfield(g, name):
    o = opt(g, 'o'); op = '++' if g['op'] == 'inc' else '--'
    return [this_method('void', f'    {op}f_{o:x};', 0, name, lambda s: s.field(o, WT[g['w']], WS[g['w']]))]


@tpl('ret1', r'xor eax, eax ; inc eax ; ret(?: (?P<r>{N}))?')
def t_ret1(g, name):
    r = opt(g, 'r'); cc = '__stdcall ' if r else ''
    return [('', FREE('int', cc, name, params(r // 4), '    return 1;')),
            this_method('int', '    return 1;', r // 4, name, lambda s: None)]


@tpl('ptrfld', r'mov eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; (?P<ins>fld dword|mov eax, dword|mov al, byte) ptr \[eax(?: \+ (?P<o2>{N}))?\] ; ret')
def t_ptrfld(g, name):
    o, o2 = opt(g, 'o'), opt(g, 'o2')
    ft = {'fld dword': 'float', 'mov eax, dword': 'int', 'mov al, byte': 'char'}[g['ins']]
    t = Src('T'); t.field(o2, ft, 4 if ft != 'char' else 1)
    return [this_method(ft, f'    return f_{o:x}->f_{o2:x};', 0, name,
                        lambda s: (s.ext(t.struct('T')), s.field(o, 'T*', 4)))]


@tpl('indexbig', r'mov eax, dword ptr \[esp \+ 0x4\] ; (?:shl eax, (?P<k>{N})|imul eax, eax, (?P<m>{N})) ; add eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; ret 0x4'
     r'|mov eax, dword ptr \[esp \+ 0x4\] ; mov ecx, dword ptr \[ecx(?: \+ (?P<o_>{N}))?\] ; lea eax, \[eax \+ 2\*eax\] ; lea eax, \[ecx \+ 4\*eax\] ; ret 0x4')
def t_indexbig(g, name):
    if g.get('o_') is not None or (g['k'] is None and g['m'] is None):
        sz, o = 12, opt(g, 'o_')
    else:
        sz, o = (1 << num(g['k'])) if g['k'] else num(g['m']), opt(g, 'o')
    d, t = elem(sz)
    s = Src(name); s.field(o, t + '*', 4); s.methods.append(f'{t}* {name}(int)')
    return [(d + s.struct(), f'{t}* S::{name}(int i)\n{{\n    return &f_{o:x}[i];\n}}\n'),
            (d + s.struct().replace(f'{t}* {name}(int)', f'{t}* {name}(unsigned int)'),
             f'{t}* S::{name}(unsigned int i)\n{{\n    return &f_{o:x}[i];\n}}\n')]


@tpl('floatcopy', r'mov eax, ecx ; mov ecx, dword ptr \[esp \+ 0x4\] ; (?P<body>(?:fld dword ptr \[ecx(?: \+ {N})?\] ; fstp dword ptr \[eax(?: \+ {N})?\] ; )+)ret 0x4')
def t_floatcopy(g, name):
    pairs = re.findall(r'fld dword ptr \[ecx(?: \+ (' + NUMR + r'))?\] ; fstp dword ptr \[eax(?: \+ (' + NUMR + r'))?\]', g['body'])
    offs = [(num(a) if a else 0, num(b) if b else 0) for a, b in pairs]
    if any(a != b for a, b in offs): raise ValueError
    s = Src(name)
    for o, _ in offs: s.field(o, 'float', 4)
    st = s.struct()
    asg = '\n'.join(f'    f_{o:x} = v.f_{o:x};' for o, _ in offs)
    init = ', '.join(f'f_{o:x}(v.f_{o:x})' for o, _ in offs)
    a = st.replace('};\n', '    S(const S& v);\n};\n', 1) if False else st[:st.rindex('};')] + '    S(const S& v);\n};\n'
    b = st[:st.rindex('};')] + f'    S* {name}(const S& v);\n}};\n'
    return [(a, f'S::S(const S& v)\n    : {init}\n{{\n}}\n'),
            (b, f'S* S::{name}(const S& v)\n{{\n{asg}\n    return this;\n}}\n')]


@tpl('bitget', r'mov eax, dword ptr \[ecx(?: \+ (?P<o>{N}))?\] ; shr eax, (?P<k>{N}) ; and eax, (?P<m>{N}) ; ret')
def t_bitget(g, name):
    o, k, m = opt(g, 'o'), num(g['k']), num(g['m'])
    w = (m + 1).bit_length() - 1
    out = [this_method('unsigned int', f'    return (f_{o:x} >> {k}) & {m:#x};', 0, name, lambda s: s.field(o, 'unsigned int', 4))]
    if (1 << w) - 1 == m and k + w < 32:
        def su(s):
            s.fields[o] = ('unsigned int', 4)
        st = Src(name); su(st); st.methods.append(f'unsigned int {name}() const')
        txt = st.struct().replace(f'unsigned int f_{o:x};', f'unsigned int lo : {k};\n    unsigned int bits : {w};\n    unsigned int hi : {32 - k - w};' if k else f'unsigned int bits : {w};\n    unsigned int hi : {32 - w};')
        out.append((txt, f'unsigned int S::{name}() const\n{{\n    return bits;\n}}\n'))
    return out


def template_candidates(norm, name):
    for kind, rx, fn in TEMPLATES:
        m = rx.match(norm)
        if m:
            try:
                return kind, [v for v in fn(m.groupdict(), name) if v]
            except Exception:
                return kind, []
    return None, []


def render(addr, how, decls, defn, flags=None):
    h = f'// STATUS: MATCH (automatch: {how})\n'
    if flags: h += f'// FLAGS: {flags}\n'
    return h + (decls.rstrip() + '\n\n' if decls.strip() else '') + f'// FUNCTION: {addr}\n' + defn


# ----------------------------------------------------------------------------------------------- twin
def load_sisters(ctx):
    """{masked key: [matched file, ...]} over every 100% row of status.tsv whose file has no inline asm"""
    by = defaultdict(list)
    for r in csv.DictReader(open(os.path.join(M, 'status.tsv')), delimiter='\t'):
        if r['score'] != '100.0': continue
        p = os.path.join(ROOT, r['file'])
        if not os.path.exists(p): continue
        by[r['file']].append(r)
    keys = defaultdict(list)
    for f, rs in by.items():
        p = os.path.join(ROOT, f)
        txt = open(p, errors='replace').read()
        if ASM.search(txt) or re.search(r'^\s*//\s*COMPILER:\s*RTM', txt, re.M): continue
        nfunc = len(re.findall(r'^\s*//\s*FUNCTION:', txt, re.M))
        for r in rs:
            va = int(r['address'], 16)
            n = int(r['bytes'])
            if n <= 0 or n > 4096: continue
            keys[(n, ctx.key(va, n))].append((nfunc, len(txt), r['file'], r['address']))
    for k in keys: keys[k].sort()
    return keys


def clone(sister_file, sister_addr, addr, name):
    txt = open(os.path.join(ROOT, sister_file), errors='replace').read()
    stem = os.path.basename(sister_file)[9:].rsplit('.', 1)[0]
    lines = []
    for l in txt.splitlines():
        m = re.match(r'\s*//\s*FUNCTION:\s*(?:0x)?([0-9a-fA-F]{8})(.*)$', l)
        if m:
            if m.group(1).lower() != sister_addr: continue
            l = f'// FUNCTION: {addr}{m.group(2)}'
        if re.match(r'\s*//\s*STATUS:', l): continue
        lines.append(l)
    body = '\n'.join(lines) + '\n'
    if len(stem) > 3 and re.match(r'^[A-Za-z_]\w*$', stem) and not re.match(r'^(vf[0-9A-Fa-f]+|ctor_dtor)$', stem):
        body = re.sub(r'\b' + re.escape(stem) + r'\b', name, body)
    return f'// STATUS: MATCH (automatch: twin of {sister_addr})\n' + body


# ----------------------------------------------------------------------------------------------- compile rounds
class VMDown(Exception):
    pass


def vm_ok():
    """True if the compiler VM is running (or we compile natively)"""
    if sink.cl2005.NATIVE: return True
    r = subprocess.run(['prlctl', 'list', '-a'], capture_output=True, text=True, errors='replace')
    return any(sink.cl2005.VM.strip('{}') in l and ' running ' in l for l in r.stdout.splitlines())


def run_round(ctx, cands, tag):
    """cands: [(target dict, method, how, src text)] -> {addr: (cand index, secs)} for the 100% ones.
    Several candidates for the same target may be in one round; the first that matches wins."""
    os.makedirs(os.path.join(WORK, 'c'), exist_ok=True)
    groups = defaultdict(list)
    for i, (t, meth, how, src) in enumerate(cands):
        p = os.path.join(WORK, 'c', f'{tag}_{t["address"]}_{i}.cpp')
        open(p, 'w').write(src)
        fl = check_parse(p)[1] or DEFAULT_FLAGS
        groups[fl].append((i, p))
    won = {}
    for fl, items in groups.items():
        for j in range(0, len(items), PER_CALL):
            chunk = items[j:j + PER_CALL]
            t0 = time.time()
            objs = sink.compile_many([p for _, p in chunk], fl.split(), max(sink.cl2005.TIMEOUT, 300))
            if not any(objs.values()) and not vm_ok():
                for _, p in items: os.path.exists(p) and os.remove(p)
                raise VMDown(f'compiler VM is not running ({tag})')
            dt = (time.time() - t0) / len(chunk)
            for i, p in chunk:
                t = cands[i][0]
                o = objs.get(p)
                if o and t['address'] not in won:
                    try: sc = sink.score_obj(o, [int(t['address'], 16)], ctx.pe, ctx.table)[0][1]
                    except Exception: sc = 0.0
                    if sc == 100.0: won[t['address']] = (i, dt)
                if o and os.path.exists(o): os.remove(o)
                os.remove(p)
            print(f'  [{tag}] {min(j + PER_CALL, len(items))}/{len(items)} compiled ({fl}), {len(won)} matched so far',
                  file=sys.stderr, flush=True)
    return won


def check_files(paths):
    """validate every written file with tools/match/check_many.py (check.py's own check.check scoring, 30 files per
    cl call; RTM files / failed batch compiles fall back to plain check.py) -> {path: True if it printed MATCH}"""
    if not paths: return {}
    lst = os.path.join(WORK, f'check_list_{os.getpid()}.txt')
    open(lst, 'w').write('\n'.join(paths) + '\n')
    r = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'check_many.py'), '--from', lst, '--per', str(PER_CALL)],
                       stdin=subprocess.DEVNULL, capture_output=True, text=True, errors='replace')
    os.remove(lst)
    ok = set()
    for l in r.stdout.splitlines():
        if l.startswith('MATCH '): ok.add(l[6:].strip())
    return {p: p in ok for p in paths}


def compiler_thunk(ctx, t):
    """this-adjusting thunk made by the compiler (`sub ecx,N; jmp` / `sub dword [esp+4],N; jmp`): INSTRUCTIONS.md says
    log it as 0.0 'compiler thunk' and write nothing"""
    va, n = int(t['address'], 16), int(t['size'])
    b = trim(ctx.pe.func_bytes(va, n)[0])
    return (len(b) == 8 and b[:2] == b'\x83\xe9' and b[3] == 0xe9 or len(b) == 11 and b[:2] == b'\x81\xe9' and b[6] == 0xe9
            or len(b) == 10 and b[:4] == b'\x83\x6c\x24\x04' and b[5] == 0xe9)


def thunk(ctx, t):
    va, n = int(t['address'], 16), int(t['size'])
    b = ctx.pe.func_bytes(va, n)[0]
    return (n == 5 and b[0] == 0xe9) or (n == 6 and b[:2] == b'\xff\x25')


# ----------------------------------------------------------------------------------------------- staticinit
def static_clusters(ctx, rows):
    ins = disasm_targets(ctx, {int(t['address'], 16): int(t['size']) for t in rows})
    cl = defaultdict(list)
    for t in rows:
        va = int(t['address'], 16)
        n = normalize(ctx, va, ins[va])
        shape = re.sub(r'-?0x[0-9a-f]+', 'N', n)
        cl[shape].append((t, n))
    return cl


STATICINIT = []   # (kind, regex over normalized text, generator) like TEMPLATES


def stpl(kind, pattern):
    rx = re.compile('^' + pattern.replace('{N}', f'(?:{NUMR})') + '$')
    def deco(fn):
        STATICINIT.append((kind, rx, fn)); return fn
    return deco


def _pushargs(txt):
    """'push 0x0 ; push A ; ' (reverse order) -> [arg value or 'A'] in declaration order"""
    vals = re.findall(r'push ({N}|A)'.replace('{N}', NUMR), txt)
    return list(reversed(vals))


@stpl('ctor', r'(?P<p>(?:push (?:{N}|A) ; )*)mov ecx, A ; (?P<e>call X ; ret|jmp X)')
def s_ctor(g, name):
    args = _pushargs(g['p'])
    tn = 'hkClass' if len(args) == 10 else 'T'
    decl, ps, av = [], [], []
    for i, v in enumerate(args):
        if v == 'A':
            decl.append(f'extern char e_{i}[];'); ps.append('const void*'); av.append(f'e_{i}')
        else:
            ps.append('int'); av.append(lit(num(v)))
    pre = '\n'.join(decl) + ('\n' if decl else '')
    out = []
    for body in ('int data[4];', 'char data;'):
        st = f'struct {tn} {{\n    {body}\n    {tn}({", ".join(ps)});\n}};\n'
        obj = f'{tn} g_{name}({", ".join(av)});\n' if av else f'{tn} g_{name};\n'
        out.append((pre + st, obj))
    return out


@stpl('atexit', r'push A ; call X ; pop ecx ; ret')
def s_atexit(g, name):
    return [('struct T {\n    int data;\n    ~T();\n};\n', f'T g_{name};\n'),
            ('struct T {\n    char data;\n    ~T();\n};\n', f'T g_{name};\n')]


@stpl('import', r'push A ; call dword ptr \[A\] ; ret')
def s_import(g, name):
    return [('extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);\n'
             'struct T {\n    int data[6];\n    T() { ImportedInit(data); }\n};\n', f'T g_{name};\n'),
            ('extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);\n'
             'struct T {\n    int data[6];\n    T() { ImportedInit(this); }\n};\n', f'T g_{name};\n')]


@stpl('copy', r'(?P<l>(?:mov (?:eax|ecx|edx), dword ptr \[A\] ; )+)(?P<s>(?:mov dword ptr \[A\], (?:eax|ecx|edx) ; )+)ret')
def s_copy(g, name):
    nl = g['l'].count('mov'); ns = g['s'].count('mov')
    out = []
    if nl == 1 and ns == 1:
        for t in ('int', 'void*', 'unsigned int'):
            out.append((f'extern {t} g_src;\n', f'{t} g_{name} = g_src;\n'))
    elif nl == 1:
        init = ', '.join(['g_src'] * ns)
        out.append((f'extern int g_src;\nstruct P {{\n    int v[{ns}];\n}};\n', f'P g_{name} = {{ {init} }};\n'))
    elif nl == ns:
        out.append((f'struct P {{\n    int v[{ns}];\n}};\nextern P g_src;\n', f'P g_{name} = g_src;\n'))
        fs = ' '.join(f'int v{i};' for i in range(ns))
        out.append((f'struct P {{ {fs} }};\nextern P g_src;\n', f'P g_{name} = g_src;\n'))
    return out


@stpl('ctor_atexit', r'(?P<p>(?:push (?:{N}|A) ; )*)mov ecx, A ; call X ; push A ; call X ; pop ecx ; ret')
def s_ctor_atexit(g, name):
    args = _pushargs(g['p'])
    decl, ps, av = [], [], []
    for i, v in enumerate(args):
        if v == 'A':
            decl.append(f'extern char e_{i}[];'); ps.append('const void*'); av.append(f'e_{i}')
        else:
            ps.append('int'); av.append(lit(num(v)))
    pre = '\n'.join(decl) + ('\n' if decl else '')
    out = []
    for body in ('int data[4];', 'char data;'):
        st = f'struct T {{\n    {body}\n    T({", ".join(ps)});\n    ~T();\n}};\n'
        out.append((pre + st, f'T g_{name}({", ".join(av)});\n' if av else f'T g_{name};\n'))
    return out


@stpl('import_atexit', r'push A ; call dword ptr \[A\] ; push A ; call X ; pop ecx ; ret')
def s_import_atexit(g, name):
    return [('extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);\n'
             'struct T {\n    int data[6];\n    T() { ImportedInit(data); }\n    ~T();\n};\n', f'T g_{name};\n'),
            ('extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);\n'
             'struct T {\n    int data[6];\n    T() { ImportedInit(this); }\n    ~T();\n};\n', f'T g_{name};\n')]


def static_candidates(norm, name):
    for kind, rx, fn in STATICINIT:
        m = rx.match(norm)
        if m:
            try: return kind, [v for v in fn(m.groupdict(), name) if v]
            except Exception: return kind, []
    k, vs = template_candidates(norm, name)        # tiny shapes (e.g. a bare ret) like any other function
    return (f'tpl-{k}' if k else None), vs


# ----------------------------------------------------------------------------------------------- main
def stage_rows(ctx, stage, state, retry):
    lo, hi = STAGES[stage]
    out, skipped = [], Counter()
    for t in ctx.queue:
        n = int(t['size'])
        st = t['name'].startswith('StaticInit_')
        if (stage == 'static') != st or not (lo <= n <= hi): continue
        if t['batch'] in ctx.claimed: skipped['claimed'] += 1; continue
        if ctx.has_file(t['address']): skipped['has file'] += 1; continue
        if t['address'] in state and not retry: skipped['done before'] += 1; continue
        out.append(t)
    return out, skipped


def safe_name(name):
    return re.sub(r'\W', '_', name.replace('::', '_'))


def run_stage(ctx, stage, limit, retry, methods):
    state = load_state()
    rows, skipped = stage_rows(ctx, stage, state, retry)
    rows = [t for t in rows if not thunk(ctx, t)]
    if limit: rows = rows[:limit]
    print(f'stage {stage}: {len(rows)} targets ({dict(skipped)})', file=sys.stderr)
    if not rows: return []
    todo = {t['address']: t for t in rows}
    accepted = {}                # addr -> (method, how, src, secs, compiles)
    compiles = Counter()
    notes = {}

    if 'twin' in methods:
        t0 = time.time()
        keys = load_sisters(ctx)
        print(f'  twin index: {len(keys)} keys ({time.time() - t0:.0f}s)', file=sys.stderr)
        for rnd in range(3):
            cands = []
            for a, t in todo.items():
                if a in accepted: continue
                va, n = int(a, 16), len(ctx.fbytes(int(a, 16), int(t['size']))[0])
                sis = keys.get((n, ctx.key(va, n)), [])
                sis = [s for s in sis if s[3] != a]
                if rnd < len(sis):
                    _, _, f, sa = sis[rnd]
                    cands.append((t, 'twin', f'twin of {sa}', clone(f, sa, a, safe_name(t['name']))))
                    compiles[a] += 1
            if not cands: break
            won = run_round(ctx, cands, f'tw{rnd}')
            for a, (i, dt) in won.items():
                accepted[a] = (cands[i][1], cands[i][2], cands[i][3], dt)
            for t, _, how, _ in cands:
                if t['address'] not in accepted: notes[t['address']] = f'{how} failed'

    if 'template' in methods or 'staticinit' in methods:
        left = {a: t for a, t in todo.items() if a not in accepted}
        ins = disasm_targets(ctx, {int(a, 16): int(t['size']) for a, t in left.items()})
        gen = {}
        kinds = {}
        for a, t in left.items():
            norm = normalize(ctx, int(a, 16), ins[int(a, 16)])
            nm = safe_name(t['name'])
            if stage == 'static':
                if 'staticinit' not in methods: continue
                k, vs = static_candidates(norm, nm); meth = 'staticinit'
            else:
                if 'template' not in methods: continue
                k, vs = template_candidates(norm, nm); meth = 'template'
            kinds[a] = (meth, k or 'none', re.sub(r'-?0x[0-9a-f]+', 'N', norm))
            # every variant with the default flags first, then the same ones with /O1 (size-optimised code:
            # `jmp [eax+N]` virtual tail calls, the odd-address libraries)
            vs = [(d, f, None) for d, f in vs] + [(d, f, O1) for d, f in vs]
            if vs: gen[a] = (meth, k, vs)
            else: notes.setdefault(a, f'no {meth} for: {re.sub(r"-?0x[0-9a-f]+", "N", norm)[:150]}')
        for rnd in range(max((len(v[2]) for v in gen.values()), default=0)):
            cands = []
            for a, (meth, k, vs) in gen.items():
                if a in accepted or rnd >= len(vs): continue
                d, f, fl = vs[rnd]
                cands.append((todo[a], meth, f'{meth} {k}', render(a, f'{meth} {k}', d, f, fl)))
                compiles[a] += 1
            if not cands: break
            won = run_round(ctx, cands, f'tp{rnd}')
            for a, (i, dt) in won.items():
                accepted[a] = (cands[i][1], cands[i][2], cands[i][3], dt)
        for a, (meth, k, vs) in gen.items():
            if a not in accepted: notes[a] = f'{meth} {k}: {len(vs)} variants failed ({kinds[a][2][:120]})'

    # write accepted files (never overwrite), then the mandatory check.py pass
    written = {}
    ctx.refresh()                      # one fresh directory listing: never overwrite a file made meanwhile
    for a, (meth, how, src, dt) in accepted.items():
        if ctx.has_file(a): notes[a] = 'file appeared meanwhile'; continue
        p = os.path.join(M, f'{a}_{safe_name(todo[a]["name"])}.cpp')
        with open(p, 'x') as f: f.write(src)
        written[a] = p
    print(f'  wrote {len(written)} files; running check.py on each', file=sys.stderr, flush=True)
    ok = check_files(list(written.values())) if written else {}
    # a twin copy keeps its sister's callee / global / import names: rename them to what the exe uses here
    twins = [p for a, p in written.items() if ok.get(p) and accepted[a][0] == 'twin']
    if twins:
        import refcheck, reffix
        refcheck.run_compile(twins, 30, 1)
        c = Counter(s for s, _ in reffix.fix_files(twins, apply=True).values())
        print(f'  twin names: {dict(c)} of {len(twins)}', file=sys.stderr, flush=True)
    vm_alive = vm_ok()
    results, logrows = [], []
    for a, t in todo.items():
        if a in written:
            meth, how, src, dt = accepted[a]
            if ok.get(written[a]):
                fl = check_parse(written[a])[1]
                results.append((a, stage, meth, 'match', how))
                logrows.append((a, f'{dt:.0f}', compiles[a], 'default' if fl == DEFAULT_FLAGS else fl, f'automatch: {how}'))
            else:
                os.remove(written[a])
                if vm_alive:      # a dead VM is no verdict: no state row, the next run tries it again
                    results.append((a, stage, meth, 'checkfail', how))
        else:
            meth = 'twin' if notes.get(a, '').startswith('twin') else ('staticinit' if stage == 'static' else 'template')
            results.append((a, stage, meth, 'fail', notes.get(a, 'no candidate')))
    add_state(results)
    c = Counter((r[2], r[3]) for r in results)
    print(f'stage {stage}: ' + ', '.join(f'{m} {r} {n}' for (m, r), n in sorted(c.items())), file=sys.stderr)
    write_batch_logs(ctx, {r[0]: r for r in logrows})
    return results


def write_batch_logs(ctx, fresh):
    """matched/log/<batch>.tsv for every unclaimed unlisted batch whose in-scope rows all have a check.py-verified
    automatch file (this run's rows or earlier runs' 'match' rows in the state file)"""
    state = load_state()
    ctx.refresh()
    by = defaultdict(list)
    for t in ctx.queue: by[t['batch']].append(t)
    n = 0
    for b, ts in by.items():
        if b in ctx.claimed: continue
        lp = os.path.join(M, 'log', f'{b}.tsv')
        if os.path.exists(lp): continue
        lines, full = [], True
        for t in ts:
            a = t['address']
            if thunk(ctx, t):
                lines.append(f'{a}\t0.0\t0\t0\t-\tlinker thunk (out of scope)'); continue
            s = state.get(a)
            if not (s and s[3] == 'match' and ctx.has_file(a)):
                if not ctx.has_file(a) and compiler_thunk(ctx, t):
                    lines.append(f'{a}\t0.0\t0\t0\t-\tcompiler thunk (this-adjustor, INSTRUCTIONS: write nothing)'); continue
                full = False; break
            r = fresh.get(a)
            lines.append('\t'.join(map(str, (a, '100.0') + (r[1:] if r else ('0', '1', 'default', f'automatch: {s[4]}')))))
        if full:
            with open(lp, 'w') as f: f.write('\n'.join(lines) + '\n')
            n += 1
    print(f'  {n} batch logs written', file=sys.stderr)


def report(ctx):
    state = load_state()
    rows = [r for a, r in state.items() if a != 'addr']
    by = defaultdict(list)
    for t in ctx.queue: by[t['batch']].append(t)
    out = ['# automatch report', '', f'Generated by tools/match/automatch.py from {os.path.relpath(STATE, ROOT)}.', '',
           '## Per stage and method', '', '| stage | method | attempted | matched (check.py pass) | check.py fail | failed |',
           '|---|---|---|---|---|---|']
    c = Counter((r[1], r[2], r[3]) for r in rows)
    for st in STAGES:
        for m in ('twin', 'template', 'staticinit'):
            a = sum(v for (s, mm, _), v in c.items() if s == st and mm == m)
            if a:
                out.append(f'| {st} | {m} | {a} | {c[(st, m, "match")]} | {c[(st, m, "checkfail")]} | {c[(st, m, "fail")]} |')
    done = [b for b in by if os.path.exists(os.path.join(M, 'log', f'{b}.tsv')) and
            all(state.get(t['address'], [0, 0, 0, ''])[3] == 'match' or thunk(ctx, t) or compiler_thunk(ctx, t) for t in by[b])]
    partial = sorted(b for b in by if b not in done and b not in ctx.claimed and
                     any(state.get(t['address'], [0, 0, 0, ''])[3] == 'match' for t in by[b]))
    out += ['', f'## Batches', '', f'Fully done by automatch (log written): {len(done)}', '',
            f'Partially matched (no log, helpers finish them): {len(partial)}', '',
            '```', ' '.join(partial), '```', '', '## Top failing shapes', '']
    shapes = Counter()
    for r in rows:
        if r[3] != 'match':
            sh = re.sub(r'^(no \w+ for: |\w+ \w+: \d+ variants failed \()', '', r[4]).rstrip(')')
            shapes[(r[1], r[4].split(':')[0] if 'variants failed' in r[4] else 'no generator', sh[:140])] += 1
    out += ['| count | stage | why | shape |', '|---|---|---|---|']
    for (st, why, sh), v in shapes.most_common(60):
        out.append(f'| {v} | {st} | {why} | `{sh}` |')
    # every verification ever run (the state file is append-only; a retried target has several rows)
    hist = Counter()
    if os.path.exists(STATE):
        for r in csv.reader(open(STATE), delimiter='\t'):
            if len(r) >= 4 and r[0] != 'addr' and r[3] in ('match', 'checkfail'): hist[(r[1], r[3])] += 1
    out += ['', '## check.py validation (all runs, incl. retried targets)', '',
            '| stage | files passed check.py | files deleted (no MATCH) |', '|---|---|---|']
    for st in STAGES:
        if hist[(st, 'match')] or hist[(st, 'checkfail')]:
            out.append(f'| {st} | {hist[(st, "match")]} | {hist[(st, "checkfail")]} |')
    # StaticInit clusters (masked instruction shape), matched or not
    srows = [t for t in ctx.queue if t['name'].startswith('StaticInit_')]
    if srows:
        cl = static_clusters(ctx, srows)
        out += ['', '## StaticInit clusters (top 25 by size)', '', '| size | matched | generator | example | shape |',
                '|---|---|---|---|---|']
        for sh, v in sorted(cl.items(), key=lambda x: -len(x[1]))[:25]:
            ok = sum(1 for t, _ in v if state.get(t['address'], [0, 0, 0, ''])[3] == 'match')
            k = static_candidates(v[0][1], 'x')[0] or '-'
            out.append(f'| {len(v)} | {ok} | {k} | {v[0][0]["address"]} | `{sh[:150]}` |')
    open(REPORT, 'w').write('\n'.join(out) + '\n')
    print(f'report -> {os.path.relpath(REPORT, ROOT)}', file=sys.stderr)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--stage', choices=list(STAGES))
    ap.add_argument('--limit', type=int, default=0)
    ap.add_argument('--retry', action='store_true')
    ap.add_argument('--methods', default='twin,template,staticinit')
    ap.add_argument('--report', action='store_true')
    ap.add_argument('--clusters', action='store_true')
    ap.add_argument('--show', help='print the normalized text + template candidates for one address')
    a = ap.parse_args()
    ctx = Ctx()
    if a.show:
        t = next(t for t in ctx.queue if t['address'] == a.show)
        va = int(a.show, 16)
        norm = normalize(ctx, va, disasm_targets(ctx, {va: int(t['size'])})[va])
        print(norm)
        k, vs = (static_candidates if t['name'].startswith('StaticInit_') else template_candidates)(norm, safe_name(t['name']))
        print('kind', k)
        for d, f in vs: print('-----\n' + render(a.show, f'template {k}', d, f))
        return
    if a.clusters:
        rows = [t for t in ctx.queue if t['name'].startswith('StaticInit_')]
        cl = static_clusters(ctx, rows)
        for sh, v in sorted(cl.items(), key=lambda x: -len(x[1]))[:60]:
            print(len(v), v[0][0]['address'], sh[:300])
        return
    if a.stage:
        if not vm_ok(): sys.exit('compiler VM is not running: start it first (prlctl start <SR_VM>)')
        try:
            run_stage(ctx, a.stage, a.limit, a.retry, set(a.methods.split(',')))
        except VMDown as e:
            sys.exit(f'{e}: stage aborted, nothing recorded for its open targets; rerun when the VM is up')
    report(ctx)


if __name__ == '__main__':
    main()
