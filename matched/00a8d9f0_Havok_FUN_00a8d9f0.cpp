// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Creates the agent for a shape tree, in the normal or the swapped version.
// NAME: hkBvTreeAgent_create
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long g_tls_mem;
struct ThreadMem {
    void* __thiscall alloc(int size, int tag);
};
struct Sub {
    char pad0[0xa0];
    float val;
};
struct Body {
    char pad0[0x8];
    Sub* sub;
};
struct hkVec { float x, y, z, w; __forceinline void setAll(const float& v) { x = v; y = v; z = v; w = v; } };
struct Arr { void* d; int n; int cap; Arr() : d(0), n(0), cap(0x80000000) {} };
struct __declspec(novtable) RefObj { virtual ~RefObj(); unsigned short size; unsigned short ref; RefObj() : ref(1) {}
    void* operator new(unsigned int sz) { ThreadMem* tm = (ThreadMem*)TlsGetValue(g_tls_mem); RefObj* p = (RefObj*)tm->alloc(sz, 0x1d); p->size = (unsigned short)sz; return p; }
    void operator delete(void*) {} };
struct __declspec(novtable) CtxBase : RefObj { void* m_8; Arr m_c; int pad18; int pad1c; hkVec m_20, m_30; __forceinline CtxBase(void* p) : m_8(p) { m_30.setAll(3.40282e+38f); m_20.setAll(3.40282e+38f); } ~CtxBase(); };
struct CtxB : CtxBase { __forceinline CtxB(void* p) : CtxBase(p) {} ~CtxB(); };
struct Ctx1 : RefObj { char pad[0x38]; Ctx1(void* p); ~Ctx1(); };
// FUNCTION: 00a8d9f0
RefObj* __cdecl Havok_FUN_00a8d9f0(Body* a, Body* b, void*, void* p3) {
    if (a->sub->val < b->sub->val) return new Ctx1(p3);
    return new CtxB(p3);
}
