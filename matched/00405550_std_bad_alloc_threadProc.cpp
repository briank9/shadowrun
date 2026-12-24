// STATUS: MATCH 00405550
// FLAGS: /O2 /Gy /arch:SSE2 /EHsc /MD
// DOES: [Core] Runs the work of a thread with its own data record, which is destroyed at the end.
// NAME: Thread_RunWithContext_Simulation
// BATCH: fresh_0435
// FUNCTION: 00405550
#include <new>
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long dwTlsIndex, void* lpTlsValue);
extern unsigned long g_tls_01278c7c;
extern void* g_allocCtx_01278cc4;
extern void* g_heap_011e86d8;
void* __stdcall memAlloc_004665d0(unsigned int size, void* ctx);
void __stdcall memFree_00466680(void* p, void* heap);
unsigned int __stdcall runTask_0047aae0(void* arg);

struct TlsSlot_00405550 {
    void* f0;
    void* f4;
    void* f8;
    void* fc;
    TlsSlot_00405550() : f0(0), f4(0) {}
    void* operator new(unsigned int n) {
        void* p = memAlloc_004665d0(n, g_allocCtx_01278cc4);
        if (!p) throw std::bad_alloc();
        return p;
    }
    void operator delete(void* p) {
        memFree_00466680(p, g_heap_011e86d8);
    }
};

unsigned int __stdcall tlsThreadProc_00405550(void* arg) {
    TlsSlot_00405550* slot = new TlsSlot_00405550();
    slot->f8 = 0;
    slot->fc = 0;
    TlsSetValue(g_tls_01278c7c, slot);
    unsigned int res = runTask_0047aae0(arg);
    if (slot->f8) {
        memFree_00466680(slot->f8, g_heap_011e86d8);
    }
    delete slot;
    return res;
}
