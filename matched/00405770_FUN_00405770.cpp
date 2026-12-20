// FLAGS: /O2 /Gy /EHsc /MD
#include <new>
extern void* g_1268e40;
extern void* g_1268e38;
extern void* g_11e86d8;
void* __stdcall Pool_Alloc(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Rel { virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3();
             virtual void r4(); virtual void r5(); virtual void r6(); virtual void Release(); };
struct Quad {
    Rel* a; Rel* b; Rel* c; Rel* d;
    Quad();
    ~Quad();
};
extern "C" __declspec(dllimport) void __stdcall Imp_198b268(void* a, void* b);
extern void* __cdecl Mk_401064(void* arg);
// FUNCTION: 00405770
void* __stdcall Func_00405770(void* arg) {
    void* mem = Pool_Alloc(0x10, g_1268e40);
    if (!mem) throw std::bad_alloc();
    Quad* q = new (mem) Quad();
    Imp_198b268(g_1268e38, q);
    void* r = Mk_401064(arg);
    if (q) {
        if (q->a) q->a->Release();
        if (q->b) q->b->Release();
        if (q->c) q->c->Release();
        if (q->d) q->d->Release();
        Mem_FreeOrRelease(q, g_11e86d8);
    }
    return r;
}
