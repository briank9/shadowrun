// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Runs the work of a thread with its own data record, which is destroyed at the end.
// NAME: Thread_RunWithContext_Background
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern int g_heap2;
extern void* g_heap;
extern unsigned long g_tlsIndex;
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long idx, void* v);
int __stdcall Thread_RunTaskWithTls(int arg);

struct TlsCtx {
    static void* operator new(unsigned int size)
    {
        void* p = Mem_AllocWithTlsHeap(size, g_heap2);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    TlsCtx() : a(0), b(0) {}
    int a;
    int b;
    struct Buf { void* buf; int d; Buf() : buf(0), d(0) {} ~Buf() { if (buf) Mem_FreeOrRelease(buf, g_heap); } } m;
};
// FUNCTION: 00405420
int __stdcall Thread_Entry(int arg)
{
    TlsCtx* ctx = new TlsCtx;
    TlsSetValue(g_tlsIndex, ctx);
    int r = Thread_RunTaskWithTls(arg);
    delete ctx;
    return r;
}
