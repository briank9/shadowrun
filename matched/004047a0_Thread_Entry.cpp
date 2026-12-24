// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Entry of the decal thread: sets up its data record and the memory for the physics, then runs its work.
// NAME: DecalThread_Entry
// Thread entry: per-thread context in TLS, Havok thread memory init around the task.
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_ctxHeap;          // 0x1268e30
extern unsigned long g_tlsCtx;  // 0x1268e00
extern unsigned long g_tlsArg;  // 0x1268dec
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long idx, void* v);
struct HkMem;
void __cdecl Havok_InitThreadMemory(HkMem** out, int* slots, int flags);   // 0x60b070
void __cdecl Obj_UnregisterFromSlots(HkMem* m, int arg);                 // 0x60b160
int __stdcall Thread_RunTask(int arg);                                   // 0x4011e0

struct ThreadCtx {
    static void* operator new(unsigned int size)
    {
        void* p = Mem_AllocWithTlsHeap(size, g_ctxHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    ThreadCtx(int arg) throw();          // 0x475a90
    virtual ~ThreadCtx();
    int d[13];
};

static __forceinline int RunWithHavok(int arg)
{
    HkMem* mem;
    int slots;
    Havok_InitThreadMemory(&mem, &slots, 0);
    int r = Thread_RunTask(arg);
    Obj_UnregisterFromSlots(mem, slots);
    return r;
}

// FUNCTION: 004047a0
int __stdcall Thread_Entry(int arg)
{
    ThreadCtx* ctx = new ThreadCtx(arg);
    TlsSetValue(g_tlsCtx, ctx);
    TlsSetValue(g_tlsArg, (void*)arg);
    int r = RunWithHavok(arg);
    TlsSetValue(g_tlsCtx, 0);
    delete ctx;
    return r;
}
