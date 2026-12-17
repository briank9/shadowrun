#!/usr/bin/env python3
"""gen_bool.py - writes matched files for small (6-20 byte) functions that return a bool built with setcc.

Every member is found by a sweep (all unmatched functions of 6-20 bytes in src/Shadowrun_exe_functions.tsv whose
code ends in `setcc; [mov al,r8;] ret [N]`), disassembled with objdump, matched against the shapes below, and
written as matched/<addr>_<name>.cpp with `// STATUS: MATCH (gen: bool <id>)`. Files that already exist are skipped,
except partial ones (no `STATUS: MATCH`) when --replace-partial is given. The written files are NOT trusted:
validate them with check_many.py and delete every file that is not MATCH (restore replaced partials).

  python3 -I tools/match/gen_bool.py [--dry] [--stats] [--replace-partial] [--only <file of addresses or paths>]
                                     -> prints the written paths

THE RULE (cl 14 /O2, bool return):
  `return a OP b;`              -> `xor r,r; cmp; setcc r8` and, when eax is still busy with an operand, the bool is
                                   built in ecx/edx and copied: `setcc cl; mov al,cl` (B01, B02, B05x, B07, ...).
  `return a OP b ? true : false;` (also `if (a OP b) return true; return false;` or `bool r = a OP b; return r;`)
                                -> no xor: `cmp; setcc al` straight into al (B04t, B05t, B11, B13, B14).
  A field compared with a constant is normally folded into `cmp dword ptr [ecx+N], K`. The original's
  `mov eax,[ecx+N]; cmp eax,K` (value loaded into its own register first) = the field is `volatile` (B05).
  So: 00819dd0 `xor ecx,ecx; cmp eax,6; sete cl; mov al,cl` = volatile field + plain return,
      009b6bc0 `mov eax,[ecx+0x7c]; test eax,eax; setne al` = volatile field + `? true : false`.
  `cmp [m],K; sbb eax,eax; add eax,1; test al,al; sete` = `!(char)H()` with an inline
  `int H() { if (f >= K) return 1; return 0; }` (B03).
  NOT solved (Wwise, 009axxxx-009cxxxx): `mov edx,[ecx+N]; xor eax,eax; test/cmp edx,..; setcc al` - the value lands in
  edx where cl 14 always reuses ecx (volatile field, locals, x?x:x, accessors, fastcall, int/BOOL returns, 64-bit
  forms, flags /O1 /Ox /Og /Os /Oy- /G7 /Gr /Gz, ltcg.py all give ecx). Same for the cdecl/stdcall Wwise
  `mov ecx,[esp+4]; mov edx,[ecx+N]` forms and 009b3110 `mov edx,[g]; cmp ecx,edx`. Consistent with the other
  Wwise notes in gen_clusters.py (C05, D17): Wwise looks like another compiler.

Shapes (B01..B17); `CC` = any setcc, mapped to the C operator (signed l/g, unsigned b/a):
  B01  `mov eax,[ecx+A]; mov ecx,[ecx+B]; xor edx,edx; cmp ecx,[eax+C]; setCC dl; mov al,dl`  return v OP p->x;
  B02  stdcall `mov eax,[esp+4]; mov ecx,[eax+A]; mov edx,[esp+8]; xor eax,eax; cmp ecx,[edx+B]; setCC al; ret 8`
  B03  `cmp [ecx+A],K; sbb eax,eax; add eax,1; (xor ecx,ecx; test al,al; sete cl; mov al,cl | test al,al; sete al)`
  B04  `xor eax,eax; cmp dword/word [ecx+A],eax/ax; setCC al`  plain; `cmp [ecx+A]/[g],K; setCC al` ternary
  B05  volatile field: `mov eax,[ecx+A]; (xor ecx,ecx;) test eax,eax / cmp eax,K; setCC (cl; mov al,cl | al)`
  B06  `mov ecx,[ecx+A]; xor eax,eax; cmp ecx,[esp+4]; setCC al; ret 4`  return f OP a;
  B07  `mov ax,[ecx+A]; mov edx,[esp+4]; xor ecx,ecx; cmp ax,[edx+A]; setCC cl; mov al,cl; ret 4`  short f OP o.f
  B08  cdecl `g_tab[k->id] OP 0`      B09  `(short)v OP m` (volatile int v, unsigned short m)
  B10  `p[i] OP 0` (int* member, int arg)   B11 volatile `int v = o.x; return f OP v;`
  B12  `((a + K1) & K2) OP b`         B13 stdcall `(x & M) == M ? true : false`
  B14  cdecl `v OP s->f`               B15 stdcall `s->f OP K`
  B16  `(c | a) != 0 ? true : false` (chars)   B17 `g_obj->vN() ? true : false` / stdcall `h(a) ? true : false`
  B18  `bool r = false; if (f != 0) r = b == 0; return r;`
"""
import argparse, csv, glob, os, re, subprocess, sys
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
from compare import ROOT
from pecoff import PE

EXE = os.path.join(ROOT, 'bin/Shadowrun.exe')
TSV = {}
PE_ = None

OPS = {'e': '==', 'ne': '!=', 'l': '<', 'le': '<=', 'g': '>', 'ge': '>=',
       'b': '<', 'be': '<=', 'a': '>', 'ae': '>='}
UNSIGNED = {'b', 'be', 'a', 'ae'}


def load():
    global PE_
    if PE_ is None:
        PE_ = PE(EXE)
        for r in csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t'):
            TSV[r['address'].lower()] = (r['name'], int(r['size']))
    return PE_


def fbytes(a):
    return bytes(load().func_bytes(int(a, 16), TSV[a][1])[0])


def asm(a):
    """objdump of the function as 'mnemonic ops;...' (one space after the mnemonic, no addresses)"""
    va, size = int(a, 16), TSV[a][1]
    r = subprocess.run(['objdump', '-d', '--no-show-raw-insn', '-M', 'intel', f'--start-address={va:#x}',
                        f'--stop-address={va + size:#x}', EXE], capture_output=True, text=True)
    out = []
    for l in r.stdout.splitlines():
        m = re.match(r'^\s*[0-9a-f]+:\s+(.*)$', l)
        if not m: continue
        ins = re.sub(r'\s+<[^>]*>', '', m.group(1)).strip()
        ins = re.sub(r'\s+', ' ', ins)
        if ins in ('int3', 'nop'): continue
        out.append(ins)
    return ';'.join(out)


def num(s):
    if s is None: return 0
    s = s.strip().replace(' ', '')
    neg = s.startswith('-'); s = s.lstrip('+-')
    v = int(s, 16) if s.startswith('0x') else int(s)
    return -v if neg else v


def lit(v):
    return str(v) if -10 <= v <= 10 else (f'0x{v:x}' if v >= 0 else f'-0x{-v:x}')


def layout(name, fields, methods=''):
    """fields: list of (offset, size, 'type name') -> struct with char pads"""
    out, cur = [], 0
    for off, sz, decl in sorted(fields):
        if off > cur: out.append(f'    char pad_{cur:x}[0x{off - cur:x}];')
        elif off < cur: return None
        out.append(f'    {decl};{" " * max(1, 40 - len(decl))}// +0x{off:x}')
        cur = off + sz
    body = '\n'.join(out)
    return f'struct {name} {{\n{body}\n{methods}}};\n'


def ident(a):
    n = TSV[a][0]
    n = n.split('::')[-1]
    n = re.sub(r'\W', '_', n)
    return n if re.match(r'[A-Za-z_]', n) else f'FUN_{a}'


def fname(a):
    return re.sub(r'[^\w.-]', '_', TSV[a][0].replace('::', '_'))


def header(a, sid, note):
    return f'// STATUS: MATCH (gen: bool {sid})\n// {note}\n'


D = r'(?: ([+-]) (0x[0-9a-f]+))?'          # optional displacement -> sign, value


def disp(sign, val):
    if val is None: return 0
    return -int(val, 16) if sign == '-' else int(val, 16)


def itype(cc, plain='int'):
    return 'unsigned' if cc in UNSIGNED else plain


# ---------------------------------------------------------------------------------------------------------------
def gen(a):
    s = asm(a)
    n = ident(a)

    # B01 return v OP p->x;
    m = re.fullmatch(r'mov eax, dword ptr \[ecx' + D + r'\];mov ecx, dword ptr \[ecx' + D + r'\];xor edx, edx;'
                     r'cmp ecx, dword ptr \[eax' + D + r'\];set(\w+) dl;mov al, dl;ret', s)
    if m:
        A, B, C = disp(*m.group(1, 2)), disp(*m.group(3, 4)), disp(*m.group(5, 6)); cc = m.group(7)
        if cc not in OPS: return None
        t = itype(cc)
        T = layout('T', [(C, 4, f'{t} x')])
        S = layout('S', [(A, 4, 'T* p'), (B, 4, f'{t} v')], f'    bool {n}();\n')
        if T is None or S is None: return None
        return 'B01', T + S, f'bool S::{n}()\n{{\n    return v {OPS[cc]} p->x;\n}}\n'

    # B02 stdcall return a->x OP b->x;
    m = re.fullmatch(r'mov eax, dword ptr \[esp \+ 0x4\];mov ecx, dword ptr \[eax' + D + r'\];'
                     r'mov edx, dword ptr \[esp \+ 0x8\];xor eax, eax;cmp ecx, dword ptr \[edx' + D + r'\];'
                     r'set(\w+) al;ret 0x8', s)
    if m:
        A, B, cc = disp(*m.group(1, 2)), disp(*m.group(3, 4)), m.group(5)
        if cc not in OPS or A != B: return None
        t = itype(cc)
        if A == 0:
            return 'B02', '', f'bool __stdcall {n}(const {t}* a, const {t}* b)\n{{\n    return *a {OPS[cc]} *b;\n}}\n'
        K = layout('K', [(A, 4, f'{t} x')])
        return 'B02', K, f'bool __stdcall {n}(const K* a, const K* b)\n{{\n    return a->x {OPS[cc]} b->x;\n}}\n'

    # B03 sbb form
    m = re.fullmatch(r'cmp dword ptr \[ecx' + D + r'\], (0x[0-9a-f]+);sbb eax, eax;add eax, 0x1;'
                     r'(xor ecx, ecx;test al, al;sete cl;mov al, cl|test al, al;sete al);ret', s)
    if m:
        A, K, tail = disp(*m.group(1, 2)), int(m.group(3), 16), m.group(4)
        S = layout('S', [(A, 4, 'unsigned f')],
                   f'    int H() {{ if (f >= {lit(K)}) return 1; return 0; }}\n    bool {n}();\n')
        body = 'return !(char)H();' if tail.startswith('xor') else 'return (char)H() ? false : true;'
        return 'B03', S, f'bool S::{n}()\n{{\n    {body}\n}}\n'

    # B04 plain field compared with zero (xor first)
    m = re.fullmatch(r'xor eax, eax;cmp (dword|word) ptr \[ecx' + D + r'\], (eax|ax);set(\w+) al;ret', s)
    if m:
        w, A, cc = m.group(1), disp(*m.group(2, 3)), m.group(5)
        if cc not in OPS: return None
        t = ('unsigned short' if cc in UNSIGNED else 'short') if w == 'word' else itype(cc)
        S = layout('S', [(A, 2 if w == 'word' else 4, f'{t} f')], f'    bool {n}();\n')
        return 'B04', S, f'bool S::{n}()\n{{\n    return f {OPS[cc]} 0;\n}}\n'
    m = re.fullmatch(r'cmp dword ptr \[(ecx' + D + r'|0x[0-9a-f]+)\], (0x[0-9a-f]+|-0x[0-9a-f]+);set(\w+) al;ret', s)
    if m:
        K, cc = num(m.group(4)), m.group(5)
        if cc not in OPS: return None
        t = itype(cc)
        if m.group(1).startswith('ecx'):
            A = disp(*m.group(2, 3))
            S = layout('S', [(A, 4, f'{t} f')], f'    bool {n}();\n')
            return 'B04t', S, f'bool S::{n}()\n{{\n    return f {OPS[cc]} {lit(K)} ? true : false;\n}}\n'
        g = int(m.group(1), 16)
        return 'B04t', f'extern {t} g_{g:08x};\n', \
            f'bool {n}()\n{{\n    return g_{g:08x} {OPS[cc]} {lit(K)} ? true : false;\n}}\n'

    # B05 volatile field
    m = re.fullmatch(r'mov eax, dword ptr \[ecx' + D + r'\];(xor ecx, ecx;)?(test eax, eax|cmp eax, (-?0x[0-9a-f]+));'
                     r'set(\w+) (cl;mov al, cl|al);ret', s)
    if m:
        A, xr, K, cc, dst = disp(*m.group(1, 2)), m.group(3), num(m.group(5)), m.group(6), m.group(7)
        if cc not in OPS or bool(xr) != dst.startswith('cl'): return None
        t = itype(cc)
        S = layout('S', [(A, 4, f'volatile {t} f')], f'    bool {n}();\n')
        e = f'f {OPS[cc]} {lit(K)}'
        body = f'return {e};' if xr else f'return {e} ? true : false;'
        return 'B05' + ('' if xr else 't'), S, f'bool S::{n}()\n{{\n    {body}\n}}\n'

    # B06 thiscall field vs int arg
    m = re.fullmatch(r'mov ecx, dword ptr \[ecx' + D + r'\];xor eax, eax;cmp ecx, dword ptr \[esp \+ 0x4\];'
                     r'set(\w+) al;ret 0x4', s)
    if m:
        A, cc = disp(*m.group(1, 2)), m.group(3)
        if cc not in OPS: return None
        t = itype(cc)
        S = layout('S', [(A, 4, f'{t} f')], f'    bool {n}({t} a);\n')
        return 'B06', S, f'bool S::{n}({t} a)\n{{\n    return f {OPS[cc]} a;\n}}\n'

    # B07 short field vs other object's field
    m = re.fullmatch(r'mov ax, word ptr \[ecx' + D + r'\];mov edx, dword ptr \[esp \+ 0x4\];xor ecx, ecx;'
                     r'cmp ax, word ptr \[edx' + D + r'\];set(\w+) cl;mov al, cl;ret 0x4', s)
    if m:
        A, B, cc = disp(*m.group(1, 2)), disp(*m.group(3, 4)), m.group(5)
        if cc not in OPS or A != B: return None
        t = 'unsigned short' if cc in UNSIGNED else 'short'
        S = layout('S', [(A, 2, f'{t} f')], f'    bool {n}(const S& o);\n')
        return 'B07', S, f'bool S::{n}(const S& o)\n{{\n    return f {OPS[cc]} o.f;\n}}\n'

    # B08 cdecl g_tab[k->id] OP 0
    m = re.fullmatch(r'mov eax, dword ptr \[esp \+ 0x4\];mov ecx, dword ptr \[eax' + D + r'\];xor eax, eax;'
                     r'cmp dword ptr \[4\*ecx \+ (0x[0-9a-f]+)\], eax;set(\w+) al;ret', s)
    if m:
        A, g, cc = disp(*m.group(1, 2)), int(m.group(3), 16), m.group(4)
        if cc not in OPS: return None
        K = layout('K', [(A, 4, 'int id')])
        return 'B08', K + f'extern {itype(cc)} g_{g:08x}[];\n', \
            f'bool __cdecl {n}(const K* k)\n{{\n    return g_{g:08x}[k->id] {OPS[cc]} 0;\n}}\n'

    # B09 (short)v OP m
    m = re.fullmatch(r'mov eax, dword ptr \[ecx' + D + r'\];movsx edx, ax;movzx eax, word ptr \[ecx' + D + r'\];'
                     r'xor ecx, ecx;cmp edx, eax;set(\w+) cl;mov al, cl;ret', s)
    if m:
        A, B, cc = disp(*m.group(1, 2)), disp(*m.group(3, 4)), m.group(5)
        if cc not in ('e', 'ne', 'l', 'le', 'g', 'ge'): return None
        S = layout('S', [(A, 4, 'volatile int v'), (B, 2, 'unsigned short m')], f'    bool {n}();\n')
        if S is None: return None
        return 'B09', S, f'bool S::{n}()\n{{\n    return (short)v {OPS[cc]} m;\n}}\n'

    # B10 p[i] OP 0
    m = re.fullmatch(r'mov eax, dword ptr \[ecx' + D + r'\];mov edx, dword ptr \[esp \+ 0x4\];xor ecx, ecx;'
                     r'cmp dword ptr \[eax \+ 4\*edx\], ecx;set(\w+) cl;mov al, cl;ret 0x4', s)
    if m:
        A, cc = disp(*m.group(1, 2)), m.group(3)
        if cc not in OPS: return None
        S = layout('S', [(A, 4, f'{itype(cc)}* p')], f'    bool {n}(int i);\n')
        return 'B10', S, f'bool S::{n}(int i)\n{{\n    return p[i] {OPS[cc]} 0;\n}}\n'

    # B11 int v = o.x (volatile); return f OP v;
    m = re.fullmatch(r'mov eax, dword ptr \[esp \+ 0x4\];mov eax, dword ptr \[eax' + D + r'\];xor edx, edx;'
                     r'cmp dword ptr \[ecx' + D + r'\], eax;set(\w+) dl;mov al, dl;ret 0x4', s)
    if m:
        B, A, cc = disp(*m.group(1, 2)), disp(*m.group(3, 4)), m.group(5)
        if cc not in ('e', 'ne'): return None
        T = layout('T', [(B, 4, 'volatile int x')])
        S = layout('S', [(A, 4, 'int f')], f'    bool {n}(const T& o);\n')
        return 'B11', T + S, f'bool S::{n}(const T& o)\n{{\n    int v = o.x;\n    return f {OPS[cc]} v;\n}}\n'

    # B12 ((a + K1) & K2) OP b
    m = re.fullmatch(r'mov eax, dword ptr \[ecx' + D + r'\];add eax, (0x[0-9a-f]+);and eax, (0x[0-9a-f]+);'
                     r'xor edx, edx;cmp eax, dword ptr \[ecx' + D + r'\];set(\w+) dl;mov al, dl;ret', s)
    if m:
        A, K1, K2, B, cc = disp(*m.group(1, 2)), int(m.group(3), 16), int(m.group(4), 16), disp(*m.group(5, 6)), m.group(7)
        if cc not in ('e', 'ne'): return None
        S = layout('S', [(A, 4, 'int a'), (B, 4, 'int b')], f'    bool {n}();\n')
        if S is None: return None
        return 'B12', S, f'bool S::{n}()\n{{\n    return ((a + {lit(K1)}) & {lit(K2)}) {OPS[cc]} b;\n}}\n'

    # B13 stdcall (x & M) == K ? true : false
    m = re.fullmatch(r'mov eax, dword ptr \[esp \+ 0x4\];and eax, (0x[0-9a-f]+);cmp eax, (0x[0-9a-f]+);'
                     r'set(e|ne) al;ret 0x4', s)
    if m:
        M, K, cc = int(m.group(1), 16), int(m.group(2), 16), m.group(3)
        return 'B13', '', f'bool __stdcall {n}(unsigned x)\n{{\n    return (x & 0x{M:x}) {OPS[cc]} 0x{K:x} ? true : false;\n}}\n'

    # B14 cdecl v OP s->f
    m = re.fullmatch(r'mov ecx, dword ptr \[esp \+ 0x8\];mov edx, dword ptr \[esp \+ 0x4\];xor eax, eax;'
                     r'cmp ecx, dword ptr \[edx' + D + r'\];set(\w+) al;ret', s)
    if m:
        A, cc = disp(*m.group(1, 2)), m.group(3)
        if cc not in OPS: return None
        t = itype(cc)
        S = layout('S', [(A, 4, f'{t} f')])
        return 'B14', S, f'bool __cdecl {n}(const S* s, {t} v)\n{{\n    return v {OPS[cc]} s->f;\n}}\n'

    # B15 stdcall s->f OP K
    m = re.fullmatch(r'mov ecx, dword ptr \[esp \+ 0x4\];xor eax, eax;cmp dword ptr \[ecx' + D + r'\], '
                     r'(-?0x[0-9a-f]+);set(\w+) al;ret 0x4', s)
    if m:
        A, K, cc = disp(*m.group(1, 2)), num(m.group(3)), m.group(4)
        if cc not in OPS: return None
        S = layout('S', [(A, 4, f'{itype(cc)} f')])
        return 'B15', S, f'bool __stdcall {n}(const S* s)\n{{\n    return s->f {OPS[cc]} {lit(K)};\n}}\n'

    # B16 (c | a) != 0 ? true : false
    m = re.fullmatch(r'mov al, byte ptr \[ecx' + D + r'\];or al, byte ptr \[ecx' + D + r'\];set(e|ne) al;ret', s)
    if m:
        A, B, cc = disp(*m.group(1, 2)), disp(*m.group(3, 4)), m.group(5)
        S = layout('S', [(A, 1, 'char c'), (B, 1, 'char a')], f'    bool {n}();\n')
        if S is None or A == B: return None
        return 'B16', S, f'bool S::{n}()\n{{\n    return (c | a) {OPS[cc]} 0 ? true : false;\n}}\n'

    # B17 virtual call on a global object / stdcall call, bool result
    m = re.fullmatch(r'mov ecx, dword ptr \[(0x[0-9a-f]+)\];mov eax, dword ptr \[ecx\];'
                     r'mov edx, dword ptr \[eax' + D + r'\];call edx;test al, al;setne al;ret', s)
    if m:
        g, V = int(m.group(1), 16), disp(*m.group(2, 3))
        if V % 4: return None
        slots = ' '.join(f'virtual void v{i}();' for i in range(V // 4))
        pre = f'struct O {{\n    {slots}\n    virtual bool v{V // 4}();\n}};\nextern O* g_{g:08x};\n'
        return 'B17', pre, f'bool {n}()\n{{\n    return g_{g:08x}->v{V // 4}() ? true : false;\n}}\n'
    m = re.fullmatch(r'mov eax, dword ptr \[esp \+ 0x4\];push eax;call (0x[0-9a-f]+);test al, al;setne al;ret 0x4', s)
    if m:
        h = int(m.group(1), 16)
        return 'B17', f'bool __stdcall FUN_{h:08x}(int a);\n', \
            f'bool __stdcall {n}(int a)\n{{\n    return FUN_{h:08x}(a) ? true : false;\n}}\n'

    # B18 bool r = false; if (f != 0) r = b == 0; return r;
    m = re.fullmatch(r'xor al, al;cmp dword ptr \[ecx' + D + r'\], 0x0;je 0x[0-9a-f]+;cmp byte ptr \[ecx' + D +
                     r'\], al;sete al;ret', s)
    if m:
        A, B = disp(*m.group(1, 2)), disp(*m.group(3, 4))
        S = layout('S', [(A, 4, 'int f'), (B, 1, 'bool b')], f'    bool {n}();\n')
        if S is None: return None
        return 'B18', S, f'bool S::{n}()\n{{\n    bool r = false;\n    if (f != 0) r = b == 0;\n    return r;\n}}\n'
    return None


def candidates(have_match):
    load()
    for a, (nm, sz) in sorted(TSV.items()):
        if not 6 <= sz <= 20 or a in have_match: continue
        try: h = fbytes(a).hex()
        except Exception: continue
        if re.search(r'0f9.c[0-3](8ac[1-3])?(c3|c2..00)$', h):
            yield a


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dry', action='store_true')
    ap.add_argument('--stats', action='store_true')
    ap.add_argument('--replace-partial', action='store_true')
    ap.add_argument('--only')
    ap.add_argument('--out-dir', help='write here instead of matched/ (with --replace-partial: partial upgrades '
                                      'to check before copying over)')
    o = ap.parse_args()
    only = None
    if o.only:
        only = {os.path.basename(l.strip())[:8] for l in open(o.only) if l.strip()}
    files = {}
    for p in glob.glob(os.path.join(ROOT, 'matched', '*.cpp')):
        files.setdefault(os.path.basename(p)[:8], []).append(p)
    def head(p):                                   # the STATUS line can follow a // FLAGS line
        with open(p, errors='replace') as fh: return ''.join(fh.readline() for _ in range(5))
    match = {a for a, ps in files.items() if any('// STATUS: MATCH' in head(p) for p in ps)}
    stats = {}
    for a in candidates(match):
        if only is not None and a not in only: continue
        r = gen(a)
        sid = r[0] if r else 'none'
        stats[sid] = stats.get(sid, 0) + 1
        if r is None:
            if o.stats: print(f'no shape: {a} {asm(a)}', file=sys.stderr)
            continue
        if a in files and not o.replace_partial: continue
        sid, pre, fn = r
        src = header(a, sid, f'{TSV[a][0]} ({TSV[a][1]} bytes), see tools/match/gen_bool.py') + pre + \
            f'\n// FUNCTION: {a}\n' + fn
        old = files.get(a, [])
        p = old[0] if old else os.path.join(ROOT, 'matched', f'{a}_{fname(a)}.cpp')
        if o.out_dir:
            os.makedirs(os.path.join(ROOT, o.out_dir), exist_ok=True)
            p = os.path.join(ROOT, o.out_dir, os.path.basename(p))
        if not o.dry: open(p, 'w').write(src)
        print(os.path.relpath(p, ROOT))
    if o.stats:
        print(' '.join(f'{k}:{v}' for k, v in sorted(stats.items())), file=sys.stderr)


if __name__ == '__main__':
    main()
