// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Creates the loader thread for this thread context and runs it.
// NAME: IO::LoaderThread::Entry
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_heap;
extern unsigned long g_tlsIndex;
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long idx, void* v);
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* sa, int manual, int initial, const char* name);
int __stdcall Thread_RunTaskWithTls(int arg);

struct RequestQueue {
    RequestQueue(int arg) throw();
    virtual ~RequestQueue();
    int pad[0x34 / 4];
};

struct LoaderRequestQueue : RequestQueue {
    static void* operator new(unsigned int size)
    {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    LoaderRequestQueue(int arg) throw() : RequestQueue(arg) { m_event = CreateEventA(0, 0, 0, 0); }
    virtual ~LoaderRequestQueue();
    void* m_event;
};

// FUNCTION: 0047c1f0
int __stdcall LoaderThread_Entry(int arg)
{
    LoaderRequestQueue* ctx = new LoaderRequestQueue(arg);
    TlsSetValue(g_tlsIndex, ctx);
    int r = Thread_RunTaskWithTls(arg);
    TlsSetValue(g_tlsIndex, 0);
    delete ctx;
    return r;
}
