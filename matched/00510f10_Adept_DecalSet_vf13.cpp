// STATUS: MATCH
// DOES: [Effects] Draws the decals of one kind.
// NAME: Adept::DecalSet::Draw
typedef unsigned int size_t;
extern "C" void* __cdecl memcpy(void* dst, const void* src, size_t n);
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct Lock {
    _CRITICAL_SECTION* cs;
    Lock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~Lock() { LeaveCriticalSection(cs); }
};

struct Decl { int GetStride(); };   // 0x510d70
struct B { char pad[0x44]; Decl* decl; };
struct A { char pad[0x40]; unsigned h; };
struct X { char pad[0x70]; unsigned h; };
struct Prim { char pad[0x3c]; X* x; };

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Dev {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74();
    virtual void Set(Decl* d);
};
extern Dev* g_dev;

int Table_GetIdAndFlag(Prim* p, int a, bool* out);
void Draw_DispatchPass(int a1, bool flag, Prim* p, int r, int a3, int d0, int count, void** out, int stride);
void Thunk_VCallAc_Global(Prim* p);

namespace Adept {
struct DecalSet {
    virtual void f0();
    char pad_4[0xe0 - 4];
    char* data;               // +0xe0
    int count;                // +0xe4
    char pad_e8[4];
    int limit;                // +0xec
    char pad_f0[0x10c - 0xf0];
    _CRITICAL_SECTION cs;     // +0x10c
    void vf13(int a1, Prim* p, int a3);
};

// FUNCTION: 00510f10
void DecalSet::vf13(int a1, Prim* p, int a3)
{
    Lock lock(&cs);
    unsigned* ph = &p->x->h;
    A* a = (A*)Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    bool flag;
    int r = Table_GetIdAndFlag(p, a3, &flag);
    B* b = (B*)Resolve(&g_HandleTable[a->h & 0xffff], a->h);
    Decl* d = b->decl;
    int stride = d->GetStride();
    g_dev->Set(d);
    int n = count / 3;
    char* src = data;
    void* out;
    if (n > limit) {
        int half = n / 2;
        n -= half;
        Draw_DispatchPass(a1, flag, p, r, a3, 4, half * 3, &out, stride);
        if (!out) return;
        size_t sz = half * stride * 3;
        memcpy(out, src, sz);
        Thunk_VCallAc_Global(p);
        src += sz;
        flag = false;
    }
    Draw_DispatchPass(a1, flag, p, r, a3, 4, n * 3, &out, stride);
    if (!out) return;
    memcpy(out, src, n * stride * 3);
    Thunk_VCallAc_Global(p);
}
}
