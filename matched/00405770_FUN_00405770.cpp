// STATUS: MATCH (natural source: deletes a context of four resources, releasing each one that is set (was modelled as a virtual destructor))
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Entry of the simulation threads: gives the thread its own data records, runs its work and frees them.
// NAME: SimulationThread_Entry
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern int g_threadResourceHeap;                 // 0x1268e40
extern void* g_freeHeap;           // 0x11e86d8
extern unsigned long g_threadResourceTls;   // 0x1268e38
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long idx, void* v);
int __stdcall Thread_RunResourceTask(int arg);
struct TlsResource {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release() throw();      // +0x1c
};
struct ThreadResources {
    TlsResource* a;
    TlsResource* b;
    TlsResource* c;
    TlsResource* d;
    static void* operator new(unsigned int size)
    {
        void* p = Mem_AllocWithTlsHeap(size, g_threadResourceHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_freeHeap); }
    ThreadResources() throw();
    ~ThreadResources() { if (a) a->Release(); if (b) b->Release(); if (c) c->Release(); if (d) d->Release(); }
};

// FUNCTION: 00405770
int __stdcall Thread_RunWithResources(int arg)
{
    ThreadResources* ctx = new ThreadResources();
    TlsSetValue(g_threadResourceTls, ctx);
    int r = Thread_RunResourceTask(arg);
    delete ctx;
    return r;
}
