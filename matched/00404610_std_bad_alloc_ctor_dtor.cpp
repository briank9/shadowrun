// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Runs the work of a thread with its own data record, which is destroyed at the end.
// NAME: Thread_RunWithContext_Loader
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_heap;
extern unsigned long g_tlsIndex;
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long idx, void* v);
int __stdcall Thread_RunTaskWithTls(int arg);

struct TlsCtx {
    static void* operator new(unsigned int size)
    {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    TlsCtx(int arg) throw();
    virtual ~TlsCtx();
    int pad[0x34 / 4];
};

// FUNCTION: 00404610
int __stdcall Thread_Entry(int arg)
{
    TlsCtx* ctx = new TlsCtx(arg);
    TlsSetValue(g_tlsIndex, ctx);
    int r = Thread_RunTaskWithTls(arg);
    TlsSetValue(g_tlsIndex, 0);
    delete ctx;
    return r;
}
