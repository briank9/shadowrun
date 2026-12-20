#!/usr/bin/env python3
"""havok_dtor.py OUTDIR - write Havok destructors (plain and scalar deleting) that free hkArray members, for every unfinished
function of that shape. Array offsets, element sizes, the memory class and members with their own destructor are read from the
original code. Writes <addr>.cpp; score with check_many.py. 2026-12-20: 24 of 38 matched, some from under 25%."""
import os, re, subprocess, sys
out=sys.argv[1]; os.makedirs(out,exist_ok=True)
def put(a,t): open(f'{out}/{a}.cpp','w').write(t)
b={}
for l in open('matched/status.tsv'):
    c=l.rstrip('\n').split('\t')
    if len(c)>5 and re.fullmatch(r'[\d.]+',c[4]) and float(c[4])>=b.get(c[2],(-1,))[0]: b[c[2]]=(float(c[4]),c[0],int(c[5]))
def orig(a):
    f=b[a][1]; t=subprocess.run(['python3','-I','tools/match/check.py',f],capture_output=True,text=True,errors='replace',stdin=subprocess.DEVNULL).stdout
    return [re.sub(r'\s*<.*','',m[1]).strip() for l in t.split('\n') if ' | ' in l for m in [re.search(r' \| [0-9a-f]{3} (.*)',l)] if m]
T='''// FLAGS: /O2 /Gy /EHsc /MD
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArray() {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
            int n = m_capacityAndFlags & CAPACITY_MASK;
            hkThreadMemory& mem = hkThreadMemory::getInstance();
            mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
        }
    }
};
class hkReferencedObject {
public:
    virtual ~hkReferencedObject() throw() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
%sclass %shkObj : public hkReferencedObject {
public:
    void* operator new(unsigned int, void* p) { return p; }
    void operator delete(void*, void*) {}
    void operator delete(void* p) {
        hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
        hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x1d);
    }
    hkObj() {}
%s
%s};
%s
'''
SD='''    virtual ~hkObj() throw() {}
    __declspec(noinline) void* ScalarDelete(unsigned int flags) {
        this->hkObj::~hkObj();
        if (flags & 1) operator delete(this);
        return this;
    }'''
n=0
C=[a for a,(p,f,z) in b.items() if p<100 and 50<=z<=420 and a[:3] in('00a','00b','006','007','005','004','008') and os.path.exists(f)]
from concurrent.futures import ThreadPoolExecutor
with ThreadPoolExecutor(8) as ex: O=dict(zip(C,ex.map(orig,C)))
for a,L in O.items():
    t=';'.join(L)
    if 'push 0x15' not in t or '0x3fffffff' not in t or len(L)<12: continue
    tg=re.search(r'movzx \w+, word ptr \[esi \+ 0x4\];(?:mov[^;]*;)?push (0x[0-9a-f]+|\d+)',t); dele=bool(tg); arrs=[]; i=0
    for j,x in enumerate(L):
        m=re.match(r'and (\w+), 0x3fffffff',x)
        if not m: continue
        cap=[y for y in L[:j][::-1] if re.match(r'mov \w+, dword ptr \[esi \+ ',y)]
        if not cap: break
        co=int(re.search(r'\+ (0x[0-9a-f]+)',cap[0])[1],16); seg=[]
        for y in L[j+1:]:
            if y.startswith('call 0x'): break
            seg.append(y)
        k=1; s=';'.join(seg); q=[y for y in seg if re.match(r'(lea|shl|imul|add)',y)]
        for y in q:
            m=re.match(r'lea \w+, \[(\d)\*\w+\]',y); m2=re.match(r'lea (\w+), \[(\w+) \+ (?:(\d)\*)?(\w+)\]',y); m3=re.match(r'shl \w+, (0x\w+|\d+)',y); m4=re.match(r'imul \w+, \w+, (0x\w+)',y)
            if m: k*=int(m[1])
            elif m2 and m2[2]==m2[4]: k*=1+int(m2[3] or 1)
            elif re.match(r'add (\w+), \1$',y): k*=2
            elif m3: k<<=int(m3[1],16) if 'x' in m3[1] else int(m3[1])
            elif m4: k*=int(m4[1],16)
        arrs.append((co-8,k))
    if not arrs: continue
    vt=sum(bool(re.match(r'mov dword ptr \[esi\], 0xf',x)) for x in L)
    ext=[int(m[1],16) for j,x in enumerate(L[:-1]) for m in [re.match(r'lea ecx, \[esi \+ (0x[0-9a-f]+)\]',x)] if m and any(y.startswith('call 0x') for y in L[j+1:j+3])]
    arrs=sorted(arrs+[(o,0) for o in ext]); off=8; M=''; ok=True
    for i,(o,k) in enumerate(arrs):
        if o<off: ok=False; break
        if not k:
            if o>off: M+=f'    char pad{i}[{o-off}];\n'
            M+=f'    struct X{i} {{ ~X{i}() throw(); int v; }} m_x{i};\n'; off=o+4; continue
        if o>off: M+=f'    char pad{i}[{o-off}];\n'
        M+=f'    struct E{i} {{ char c[{k}]; }};\n    hkArray<E{i}> m_a{i};\n'; off=o+12
    if not ok: continue
    nv='' if vt>=2 else '__declspec(novtable) '
    T0=T
    if dele: T=T0.replace('0x1d',tg[1])
    if dele: t2=T%('',nv,SD,M,f'// FUNCTION: {a} ?ScalarDelete@hkObj@@QAEPAXI@Z\nvoid* f(hkObj* o, unsigned int fl) {{ return o->ScalarDelete(fl); }}')
    else: t2=T%('',nv,'    virtual ~hkObj() throw();',M,f'// FUNCTION: {a}\nhkObj::~hkObj() {{}}')
    T=T0
    put(a,t2); n+=1; print(a,b[a][0],arrs,'del' if dele else 'dtor',vt,end=' | ')
print(n,'files written')
