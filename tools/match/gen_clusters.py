#!/usr/bin/env python3
"""gen_clusters.py - writes matched files for the 12 biggest unmatched instruction clusters
(matched/scratch/clusters_top.tsv: cluster id, count, member addresses, masked shape).

Every generator reads each member's bytes from bin/Shadowrun.exe (pecoff.PE.func_bytes), checks the member has the
exact byte layout of the shape below, pulls out its constants and writes matched/<addr>_<name>.cpp with
`// STATUS: MATCH (gen_clusters: <id>)`. Members that already have a matched/<addr>_* file are skipped.
The written files are NOT trusted: validate them with check_many.py and delete every file that is not MATCH.

  python3 -I tools/match/gen_clusters.py [--cluster C01 [--cluster C04 ...]] [--dry] [--stats]
                                          [--form N] [--only <file of addresses or paths>]
      -> prints the written paths (one per line; --dry writes nothing and prints what it would write)

  C02/C12 store scheduling differs per member: run --form 0, check_many, delete the DIFF files, then rerun the
  failures with --only <their list> --form 1, 2, 3 (body_modes). Dec 17 run: 780 of 782 parsed members MATCH.

Shapes and the source forms that matched:
  C01  hkArray<T>::releaseMemory (the inlined ~hkArray body): `test cap; js; and 0x3fffffff; TlsGetValue;
       deallocateChunk(m_data, n * sizeof(T), HK_MEMORY_CLASS_ARRAY)`. sizeof(T) is decoded from the lea/add/shl
       multiply chain, the array offset from the [edi+N] loads. Source: the stock Havok releaseMemory on a member
       array (template 00b68070).
  C02  factory `p = Mem_AllocTagged(size, tag); if (p) { Base(g) ctor out of line; inline derived ctor stores }`.
       Source: placement new of a derived class with an inline ctor; ctor-body stores in asm order (ref form
       `{ T& q = f; q = v; }` keeps the order). Stores the original makes BEFORE the vptr store = members of an
       intermediate `__declspec(novtable)` class set in its init list (plain init-list members land after the vptr).
       A `lea ecx,[esi+N]; ...; call` = a member with an out-of-line throw() ctor; then the ctor must be __forceinline.
  C03  std::_Uninit_move<T*,T*,allocator<T>,_Undefined_move_tag> (VS2005 SP1 xmemory): tail jmp into
       _Uninit_copy(..., _Ptr_cat(first, dest), _Range_checked_iterator_tag()). Real <memory>, _SECURE_SCL 0, /MD.
  C04  `It V::At(int i) { return It(first + i); }` - 4-byte iterator with a user copy ctor returned through the
       hidden pointer (vector begin() + i).
  C05  Wwise `bool operator!=(const It& o) const { return p != o.p; }` shape, but the original loads o.p into esi
       (`push esi; mov esi,[edx]; cmp eax,esi`) where cl folds it (`cmp eax,[edx]`). NOT solved, nothing written:
       ~40 variants (volatile/Tn on either side, locals, by-value/ptr args, !(==), operand order, int/unsigned/char
       returns) and flags /O1 /Ox /Og /Oy- /Od, ltcg.py all give the folded compare. The 68 members are byte-identical
       and unreferenced (no call/jmp/data refs in the exe).
  C06  hkReferencedObject class `operator delete(void* p)`: deallocateChunk(p, p->m_memSizeAndFlags, class).
  C07  hkArray<T>::reserve(n): `if (cap < n) _reserve(this, max(n, 2*cap), sizeof(T))`.
  C08  _Tree iterator postfix `operator++(int)`: copy, out-of-line _Inc, return the copy (hidden pointer).
  C09  std::pair<iterator,bool>(const iterator&, const bool&) ctor.
  C10  hkReferencedObject class `operator new(size)`: allocateChunk(size, class); m_memSizeAndFlags = (short)size.
  C11  hkInplaceArray<T,N>(int size) ctor: hkArray(m_storage, size, N) = data, size, N | DONT_DEALLOCATE.
       Storage at +0xc, or +0x10 for a 16-byte aligned T.
  C12  derived ctor `D(int a) : Base(a)` with the base ctor out of line, then vptr and member stores
       (zero from eax/al, -1 from ecx, imm). Ctor-body stores in asm order; all-ref form for zero-only runs,
       a run with non-zero immediates needs some plain stores (--form 1/2) or cl moves the `xor eax,eax` after the
       vptr store. Not matched: 008bf650, 008c0400 (`or ecx,-1` scheduled before the byte stores).
"""
import argparse, csv, glob, os, struct, sys
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
from compare import ROOT
from pecoff import PE

PE_ = None
TSV = {}


def pe():
    global PE_
    if PE_ is None:
        PE_ = PE(os.path.join(ROOT, 'bin/Shadowrun.exe'))
        for r in csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t'):
            TSV[r['address'].lower()] = (r['name'], int(r['size']))
    return PE_


def fbytes(a, n=None):
    p = pe()
    return bytes(p.func_bytes(int(a, 16), n or TSV[a][1])[0])


def u32(b, o): return struct.unpack_from('<I', b, o)[0]
def s8(b, o): return struct.unpack_from('<b', b, o)[0]


def fixed(b, pattern):
    """match bytes against a hex pattern where '..' is any byte; -> True when the whole function matches"""
    pat = pattern.replace(' ', '')
    if len(b) * 2 != len(pat): return False
    return all(pat[2 * i:2 * i + 2] == '..' or int(pat[2 * i:2 * i + 2], 16) == b[i] for i in range(len(b)))


def members(cid):
    for r in csv.reader(open(os.path.join(ROOT, 'matched/scratch/clusters_top.tsv')), delimiter='\t'):
        if r[0] == cid:
            return r[2].split()
    return []


class Bytes:
    """tiny cursor over a function's bytes: eat(hex) for fixed bytes, the rest returns decoded operands"""
    def __init__(self, b): self.b, self.i = b, 0
    def eat(self, hx):
        h = bytes.fromhex(hx)
        if self.b[self.i:self.i + len(h)] != h: return False
        self.i += len(h); return True
    def peek(self, hx): return self.b[self.i:self.i + len(bytes.fromhex(hx))] == bytes.fromhex(hx)
    def byte(self):
        v = self.b[self.i]; self.i += 1; return v
    def dword(self):
        v = u32(self.b, self.i); self.i += 4; return v
    def done(self): return self.i == len(self.b)
    def modrm_esi_disp(self, op_mod1, op_mod2):
        """[esi+d8] (mod 01) or [esi+d32] (mod 10) or [esi] (mod 00) with a fixed reg field; -> disp or None"""
        m = self.b[self.i]
        if m == op_mod1: self.i += 1; return self.byte()
        if m == op_mod2: self.i += 1; return self.dword()
        return None


# ---------------------------------------------------------------------------------------------------------------
HK_TLS = '''extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
'''


def elem_decl(size, name='Elem'):
    if size % 4 == 0: return f'struct {name} {{ int v[{size // 4}]; }};               // sizeof 0x{size:x}'
    return f'struct {name} {{ char v[{size}]; }};               // sizeof 0x{size:x}'


def gen_C01(a):
    """push edi; mov edi,ecx; mov eax,[edi+k+8]; test; js; and 0x3fffffff; push esi; mov esi,eax; TlsGetValue;
    mov edx,[edi+k]; <multiply esi -> ecx, push 0x15 somewhere>; push ecx; push edx; mov ecx,eax; call; pop; pop; ret"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('578bf9'): return None
    if c.eat('8b47'): capoff = c.byte()
    elif c.eat('8b87'): capoff = c.dword()
    else: return None
    if not c.eat('85c078'): return None
    c.byte()
    if not c.eat('25ffffff3f568bf0a1'): return None
    c.dword()
    if not c.eat('50ff15'): return None
    c.dword()
    if c.eat('8b17'): dataoff = 0
    elif c.eat('8b57'): dataoff = c.byte()
    elif c.eat('8b97'): dataoff = c.dword()
    else: return None
    if capoff != dataoff + 8: return None
    regs = {6: 1}            # register number -> multiple of esi (esi = 6, ecx = 1)
    cls = None
    scale = {0: 1, 1: 2, 2: 4, 3: 8}
    while True:
        if c.eat('6a'): cls = c.byte(); continue
        if c.eat('8d0c'):                                   # lea ecx,[base + idx*s] (SIB)
            sib = c.byte(); s, idx, base = scale[sib >> 6], (sib >> 3) & 7, sib & 7
            if base == 5:                                   # no base: disp32 must be 0
                if c.dword() != 0: return None
                if idx not in regs: return None
                regs[1] = regs[idx] * s
            else:
                if idx not in regs or base not in regs: return None
                regs[1] = regs[base] + regs[idx] * s
            continue
        if c.eat('03c9'): regs[1] *= 2; continue           # add ecx,ecx
        if c.eat('2bce'): regs[1] -= regs[6]; continue      # sub ecx,esi
        if c.eat('c1e1'): regs[1] <<= c.byte(); continue    # shl ecx,n
        break
    if cls is None or 1 not in regs: return None
    if not c.eat('51528bc8e8'): return None
    c.dword()
    if not (c.eat('5e5fc3') and c.done()): return None
    size = regs[1]
    if dataoff == 0:
        cls_part = ''
        fn = f'''// FUNCTION: {a}
void hkArray::releaseMemory()
{{
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
    {{
        int n = m_capacityAndFlags & CAPACITY_MASK;
        hkThreadMemory& mem = hkThreadMemory::getInstance();
        mem.deallocateChunk(m_data, n * sizeof(Elem), 0x{cls:x});
    }}
}}'''
        decl = '    void releaseMemory();'
    else:
        cls_part = f'''
struct Owner {{
    char pad_0[0x{dataoff:x}];
    hkArray m_array;                                   // +0x{dataoff:x}
    void ReleaseArray();
}};
'''
        fn = f'''// FUNCTION: {a}
void Owner::ReleaseArray()
{{
    m_array.releaseMemory();
}}'''
        decl = f'''    void releaseMemory()
    {{
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
        {{
            int n = m_capacityAndFlags & CAPACITY_MASK;
            hkThreadMemory& mem = hkThreadMemory::getInstance();
            mem.deallocateChunk(m_data, n * sizeof(Elem), 0x{cls:x});
        }}
    }}'''
    where = 'this' if dataoff == 0 else f'this+0x{dataoff:x}'
    return f'''// STATUS: MATCH (gen_clusters: C01)
// hkArray<T>::releaseMemory for a 0x{size:x}-byte T (array at {where}): unless DONT_DEALLOCATE (bit 31) is set,
// return the buffer to the thread's hkThreadMemory, memory class 0x{cls:x} (HK_MEMORY_CLASS_ARRAY).
{HK_TLS}
{elem_decl(size)}

struct hkArray {{
    enum {{ CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 }};
    Elem* m_data;                                      // +0x00
    int m_size;                                        // +0x04
    int m_capacityAndFlags;                            // +0x08
{decl}
}};
{cls_part}
{fn}
'''


# ---------------------------------------------------------------------------------------------------------------
def parse_stores(c, zero_reg):
    """decode a run of stores to [esi+d] -> list of (kind, off, value) in asm order, kind in dword/byte/word/float;
    zero_reg: True when eax was xor'ed (C12). Stops at the first byte it does not know; -> (stores, ok)"""
    out = []
    regs = {'eax': 0 if zero_reg else None, 'ecx': None}
    xmm0 = None
    sub = None
    while True:
        if c.eat('c706'): out.append(('vptr', 0, c.dword())); continue
        if c.eat('8d4e'): sub = c.byte(); continue                        # lea ecx,[esi+d] for a member ctor
        if sub is not None and c.eat('e8'):                               # ... call Member::Member
            c.dword(); out.append(('sub', sub, None)); sub = None; continue
        if c.eat('c7'):
            d = c.modrm_esi_disp(0x46, 0x86)
            if d is None: return out, False
            out.append(('dword', d, c.dword())); continue
        if c.eat('c6'):
            d = c.modrm_esi_disp(0x46, 0x86)
            if d is None: return out, False
            out.append(('byte', d, c.byte())); continue
        if c.eat('66c7'):
            d = c.modrm_esi_disp(0x46, 0x86)
            if d is None: return out, False
            out.append(('word', d, struct.unpack_from('<H', c.b, c.i)[0])); c.i += 2; continue
        if c.eat('89'):
            d = c.modrm_esi_disp(0x46, 0x86)
            reg = 'eax'
            if d is None:
                d = c.modrm_esi_disp(0x4e, 0x8e); reg = 'ecx'
            if d is None or regs[reg] is None: return out, False
            out.append(('dword', d, regs[reg] & 0xffffffff)); continue
        if c.eat('88'):
            d = c.modrm_esi_disp(0x46, 0x86)
            reg = 'eax'
            if d is None:
                d = c.modrm_esi_disp(0x4e, 0x8e); reg = 'ecx'
            if d is None or regs[reg] is None: return out, False
            out.append(('byte', d, regs[reg] & 0xff)); continue
        if c.eat('b1'): regs['ecx'] = c.byte(); continue                  # mov cl, imm8 (byte stores only)
        if c.eat('83c9ff'): regs['ecx'] = -1; continue                    # or ecx,-1
        if c.eat('0f57c0'): xmm0 = 0.0; continue                          # xorps xmm0,xmm0
        if c.eat('f30f1005'):                                             # movss xmm0,[const]
            va = c.dword(); p = pe()
            off = p.rva_to_off(va - p.image_base)
            xmm0 = struct.unpack_from('<f', p.data, off)[0]; continue
        if c.eat('f30f11'):
            d = c.modrm_esi_disp(0x46, 0x86)
            if d is None or xmm0 is None: return out, False
            out.append(('float', d, xmm0)); continue
        return out, sub is None


def float_lit(v):
    r = repr(float(struct.unpack('<f', struct.pack('<f', v))[0]))
    if 'e' not in r and '.' not in r: r += '.0'
    return r + 'f'


CTYPE = {'dword': 'int', 'byte': 'char', 'word': 'short', 'float': 'float', 'sub': 'Member'}
SIZE = {'dword': 4, 'byte': 1, 'word': 2, 'float': 4, 'sub': 4}
MEMBER = 'struct Member { int v; Member() throw(); };    // member with an out-of-line default ctor'


def layout(stores, base_size):
    """-> (member declarations in offset order with char pads in between, end offset), or None when fields overlap
    or sit below base_size"""
    fields = sorted({(off, kind) for kind, off, _ in stores if kind != 'vptr'})
    lines, pos = [], base_size
    for off, kind in fields:
        if off < pos: return None
        if off > pos: lines.append(f'    char pad_{pos:x}[0x{off - pos:x}];')
        lines.append(f'    {CTYPE[kind]} f_{off:x};{" " * 30}// +0x{off:x}')
        pos = off + SIZE[kind]
    return lines, pos


def class_decls(stores, init, pre, post, ctor_decl):
    """Base (polymorphic, ctor out of line) [-> novtable Mid holding the fields stored before the vptr] -> Obj"""
    lp = layout(pre, 4)
    if lp is None: return None
    lo = layout(post, lp[1])
    if lo is None: return None
    out = ['struct Base {', '    Base(int x);', '    virtual ~Base();', '};']
    if any(k == 'sub' for k, _, _ in stores): out.insert(0, MEMBER)
    parent = 'Base'
    if pre:
        out += ['struct __declspec(novtable) Mid : Base {', *lp[0],
                f'    Mid(int x) : Base(x), {", ".join(init)} {{}}', '};']
        parent = 'Mid'
    out += [f'struct Obj : {parent} {{', *lo[0], f'    {ctor_decl}', '    virtual ~Obj();', '};']
    return '\n'.join(out), parent


def value_src(kind, v):
    if kind == 'float': return float_lit(v)
    if kind == 'dword': return str(v - (1 << 32)) if v & 0x80000000 else f'0x{v:x}' if v > 9 else str(v)
    if kind == 'word': return f'0x{v:x}' if v > 9 else str(v)
    return str(v - 256) if v & 0x80 else f'0x{v:x}' if v > 9 else str(v)


FORM = 0     # --form: which body stores use the ref form (C12; cl's store scheduling differs per member)


def body_modes(n, form):
    """form 0: every store in ref form; 1: all but the last; 2: the first two only; 3: every other one"""
    if form == 1: return ['r'] * (n - 1) + ['p']
    if form == 2: return ['r', 'r'] + ['p'] * (n - 2)
    if form == 3: return ['r' if i % 2 == 0 else 'p' for i in range(n)]
    return ['r'] * n


def ctor_parts(stores, form=0):
    """stores before the vptr store -> member initialisers of a novtable middle class; the rest -> body stores in
    asm order (ref form `{ T& q = f; q = v; }` keeps the order, see body_modes)"""
    vi = [i for i, s in enumerate(stores) if s[0] == 'vptr']
    if len(vi) != 1: return None
    if any(k == 'sub' for k, _, _ in stores[:vi[0]]): return None
    init = [f'f_{off:x}({value_src(k, v)})' for k, off, v in stores[:vi[0]]]
    post = stores[vi[0] + 1:]
    body = []
    vals = [x for x in post if x[0] != 'sub']               # member sub-objects: default-constructed, no statement
    for (k, off, v), md in zip(vals, body_modes(len(vals), form)):
        body.append(f'{{ {CTYPE[k]}& q = f_{off:x}; q = {value_src(k, v)}; }}' if md == 'r'
                    else f'f_{off:x} = {value_src(k, v)};')
    return init, body, stores[:vi[0]], post


def gen_C02(a):
    """mov eax,[esp+4]; push esi; push eax; push size; call alloc; mov esi,eax; add esp,8; test esi,esi; je;
    mov ecx,[g]; push ecx; mov ecx,esi; call Base::Base; <stores>; mov eax,esi; pop esi; ret; xor eax,eax; pop; ret"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442404565068' if b[6] == 0x68 else '8b4424045650'): return None
    size = c.dword() if b[6] == 0x68 else (c.eat('6a') and c.byte())
    if not size or not c.eat('e8'): return None
    c.dword()
    if not c.eat('8bf083c40885f674'): return None
    c.byte()
    if not c.eat('8b0d'): return None
    c.dword()
    if not c.eat('518bcee8'): return None
    c.dword()
    stores, _ = parse_stores(c, zero_reg=False)
    if not (c.eat('8bc65ec333c05ec3') and c.done()): return None
    parts = ctor_parts(stores, FORM)
    if parts is None: return None
    init, body, pre, post = parts
    body_s = ('\n        ' + '\n        '.join(body) + '\n    ') if body else ' '
    fi = '__forceinline ' if any(k == 'sub' for k, _, _ in stores) else ''   # else cl calls the ctor out of line
    decl = class_decls(stores, init, pre, post, fi + 'Obj(int x) : PARENT(x) {BODY}')
    if decl is None: return None
    classes = decl[0].replace('PARENT', decl[1]).replace('{BODY}', '{' + body_s + '}')
    return f'''// STATUS: MATCH (gen_clusters: C02)
// Factory: allocate 0x{size:x} bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor ({len(stores) - 1} member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) {{ return p; }}

{classes}

// FUNCTION: {a}
Obj* Obj_Create_{a}(int tag)
{{
    void* m = Mem_AllocTagged(0x{size:x}, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}}
'''


def gen_C12(a):
    """mov eax,[esp+4]; push esi; push eax; mov esi,ecx; call Base::Base; xor eax,eax; <stores>; mov eax,esi;
    pop esi; ret 4"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b44240456508bf1e8'): return None
    c.dword()
    if not c.eat('33c0'): return None
    stores, _ = parse_stores(c, zero_reg=True)
    if not (c.eat('8bc65ec20400') and c.done()): return None
    parts = ctor_parts(stores, FORM)
    if parts is None: return None
    init, body, pre, post = parts
    decl = class_decls(stores, init, pre, post, 'Obj(int x);')
    if decl is None: return None
    body_s = ('\n    ' + '\n    '.join(body) + '\n') if body else ''
    return f'''// STATUS: MATCH (gen_clusters: C12)
// Derived ctor: base ctor out of line with the same argument, then the vptr and {len(stores) - 1} member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
{decl[0]}

// FUNCTION: {a}
Obj::Obj(int x) : {decl[1]}(x)
{{{body_s}}}
'''


# ---------------------------------------------------------------------------------------------------------------
def gen_C03(a):
    b = fbytes(a)
    # push ecx; mov ecx,[esp+0x10]; mov byte [esp],0; mov eax,[esp]; add esp,4; mov [esp+0x18],eax;
    # mov [esp+0x14],ecx; jmp _Uninit_copy
    if not fixed(b, '518b4c2410 c6042400 8b0424 83c404 89442418 894c2414 e9........'): return None
    return f'''// STATUS: MATCH (gen_clusters: C03)
// std::_Uninit_move<T*, T*, allocator<T>, _Undefined_move_tag> (VS2005 SP1 xmemory): "move" falls back to copy, a
// tail jump into _Uninit_copy(first, last, dest, al, _Ptr_cat(first, dest), _Range_checked_iterator_tag()).
// T is a non-scalar element (the callee copy-constructs each element).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <memory>
struct Elem_{a} {{ char* s; Elem_{a}(const Elem_{a}& o); ~Elem_{a}(); }};
typedef Elem_{a} E;

// FUNCTION: {a}
template E* std::_Uninit_move<E*, E*, std::allocator<E>, std::_Undefined_move_tag>(
    E*, E*, E*, std::allocator<E>&, std::_Undefined_move_tag, std::_Range_checked_iterator_tag);
'''


def gen_C04(a):
    if not fixed(fbytes(a), '8b01 8b4c2408 8d1488 8b442404 8910 c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: C04)
// Iterator at index i: returns first + i as a 4-byte iterator (user copy ctor -> hidden return pointer).
struct It {{ int* p; It(int* q) : p(q) {{}} It(const It& o) : p(o.p) {{}} }};
struct Vec {{
    int* first;
    It At(int i);
}};

// FUNCTION: {a}
It Vec::At(int i) {{ return It(first + i); }}
'''


def gen_C06(a):
    b = fbytes(a)
    # TlsGetValue(tls); mov ecx,[esp+4]; movzx edx,word [ecx+4]; push cls; push edx; push ecx; mov ecx,eax; call; ret
    if not fixed(b, 'a1........ 50 ff15........ 8b4c2404 0fb75104 6a.. 52 51 8bc8 e8........ c3'): return None
    cls = b[21]
    return f'''// STATUS: MATCH (gen_clusters: C06)
// Class-level operator delete of a hkReferencedObject subclass (HK_DECLARE_CLASS_ALLOCATOR, memory class 0x{cls:x}):
// the chunk size is the object's m_memSizeAndFlags.
{HK_TLS}
struct hkReferencedObject {{
    void* vfptr;
    unsigned short m_memSizeAndFlags;                  // +0x04
    short m_referenceCount;                            // +0x06
    static void operator delete(void* p);
}};

// FUNCTION: {a}
void hkReferencedObject::operator delete(void* p)
{{
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x{cls:x});
}}
'''


def gen_C07(a):
    b = fbytes(a)
    # cap = [ecx+8] & 0x3fffffff; if (cap < n) { cap2 = cap+cap; push esize; push max; push this; call; add esp,0xc }
    if fixed(b, '8b4108 8b542404 25ffffff3f 3bc2 7d14 03c0 3bd0 7c02 8bc2 6a.. 50 51 e8........ 83c40c c20400'):
        esz = b[25]
    elif fixed(b, '8b4108 8b542404 25ffffff3f 3bc2 7d17 03c0 3bd0 7c02 8bc2 68........ 50 51 e8........ 83c40c c20400'):
        esz = u32(b, 25)
    else:
        return None
    return f'''// STATUS: MATCH (gen_clusters: C07)
// hkArray<T>::reserve(n) for a 0x{esz:x}-byte T: grow to max(n, 2 * capacity) through hkArrayUtil::_reserve.
struct hkArrayUtil {{ static void __cdecl _reserve(void* array, int reqElem, int sizeElem); }};
{elem_decl(esz)}
struct hkArray {{
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const {{ return m_capacityAndFlags & 0x3fffffff; }}
    void reserve(int n);
}};

// FUNCTION: {a}
void hkArray::reserve(int n)
{{
    if (getCapacity() < n) {{
        int cap2 = 2 * getCapacity();
        int newSize = (n < cap2) ? cap2 : n;
        hkArrayUtil::_reserve(this, newSize, sizeof(Elem));
    }}
}}
'''


def gen_C08(a):
    b = fbytes(a)
    if not fixed(b, '8b01 56 8b742408 8906 e8........ 8bc6 5e c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: C08)
// _Tree iterator postfix operator++(int): copy, advance with the out-of-line _Inc, return the copy (hidden pointer).
struct Node;
struct It {{
    Node* p;
    It(const It& o) : p(o.p) {{}}
    void Inc();
    It operator++(int);
}};

// FUNCTION: {a}
It It::operator++(int) {{ It t = *this; Inc(); return t; }}
'''


def gen_C09(a):
    if not fixed(fbytes(a), '8bc1 8b4c2404 8b11 8b4c2408 8910 8a11 885004 c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: C09)
// std::pair<iterator, bool>(const iterator&, const bool&) ctor.
struct It {{ void* p; }};
struct Pair {{
    It first;
    bool second;
    Pair(const It& a, const bool& b);
}};

// FUNCTION: {a}
Pair::Pair(const It& a, const bool& b) : first(a), second(b) {{}}
'''


def gen_C10(a):
    b = fbytes(a)
    if not fixed(b, 'a1........ 56 50 ff15........ 8b742408 6a.. 56 8bc8 e8........ 66897004 5e c3'): return None
    cls = b[18]
    return f'''// STATUS: MATCH (gen_clusters: C10)
// Class-level operator new of a hkReferencedObject subclass (HK_DECLARE_CLASS_ALLOCATOR, memory class 0x{cls:x}):
// allocate from the thread's hkThreadMemory and remember the size in m_memSizeAndFlags.
{HK_TLS}
struct hkReferencedObject {{
    void* vfptr;
    unsigned short m_memSizeAndFlags;                  // +0x04
    short m_referenceCount;                            // +0x06
    static void* operator new(unsigned int nbytes);
}};

// FUNCTION: {a}
void* hkReferencedObject::operator new(unsigned int nbytes)
{{
    hkReferencedObject* b = static_cast<hkReferencedObject*>(hkThreadMemory::getInstance().allocateChunk(nbytes, 0x{cls:x}));
    b->m_memSizeAndFlags = static_cast<unsigned short>(nbytes);
    return b;
}}
'''


def gen_C11(a):
    b = fbytes(a)
    # mov edx,[esp+4]; mov eax,ecx; lea ecx,[eax+so]; mov [eax],ecx; mov [eax+4],edx; mov [eax+8],flags; ret 4
    if not fixed(b, '8b542404 8bc1 8d48.. 8908 895004 c74008........ c20400'): return None
    so, flags = b[8], u32(b, 17)
    n = flags & 0x3fffffff
    if flags & 0xc0000000 != 0x80000000 or so not in (0xc, 0x10) or n == 0: return None
    if so == 0xc:
        elem = 'struct Elem { int v; };'
    else:
        elem = 'struct __declspec(align(16)) Elem { float v[4]; };   // hkVector4-like: storage padded to +0x10'
    return f'''// STATUS: MATCH (gen_clusters: C11)
// hkInplaceArray<T, {n}>(int size) ctor: hkArray(m_storage, size, {n}) -> data = inline storage (+0x{so:x}),
// size, capacity {n} | DONT_DEALLOCATE_FLAG.
{elem}
struct hkArray {{
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray(Elem* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {{}}
}};
struct hkInplaceArray : hkArray {{
    Elem m_storage[{n}];
    hkInplaceArray(int size);
}};

// FUNCTION: {a}
hkInplaceArray::hkInplaceArray(int size) : hkArray(m_storage, size, {n}) {{}}
'''


def gen_C05(a):
    return None     # not solved: see the docstring


GENS = {'C01': gen_C01, 'C02': gen_C02, 'C03': gen_C03, 'C04': gen_C04, 'C05': gen_C05, 'C06': gen_C06,
        'C07': gen_C07, 'C08': gen_C08, 'C09': gen_C09, 'C10': gen_C10, 'C11': gen_C11, 'C12': gen_C12}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cluster', action='append')
    ap.add_argument('--dry', action='store_true')
    ap.add_argument('--form', type=int, default=0, help='C02/C12 body store form (0-3, see body_modes)')
    ap.add_argument('--only', help='file with addresses (or matched paths) to restrict to')
    ap.add_argument('--stats', action='store_true', help='print per-cluster counts to stderr')
    o = ap.parse_args()
    global FORM
    FORM = o.form
    only = None
    if o.only:
        only = {os.path.basename(l.strip())[:8] for l in open(o.only) if l.strip()}
    pe()
    have = {os.path.basename(p)[:8] for p in glob.glob(os.path.join(ROOT, 'matched', '*.cpp'))}
    for cid in (o.cluster or sorted(GENS)):
        n_mem = n_have = n_shape = n_written = 0
        for a in members(cid):
            n_mem += 1
            if only is not None and a not in only: continue
            if a in have: n_have += 1; continue
            src = GENS[cid](a)
            if src is None: n_shape += 1; continue
            p = os.path.join(ROOT, 'matched', f'{a}_{TSV[a][0]}.cpp')
            if not o.dry: open(p, 'w').write(src)
            n_written += 1
            print(os.path.relpath(p, ROOT))
        if o.stats:
            print(f'{cid}: members {n_mem}, already matched {n_have}, other layout {n_shape}, written {n_written}',
                  file=sys.stderr)


if __name__ == '__main__':
    main()
