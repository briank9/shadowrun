// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Writes the end mark of a time measurement with the present time into the list of the thread.
// NAME: Havok::Timer_End
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern char g_00f2f250[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIndex_00a3d2c0;
extern void* g_vt_f2f250;
struct Rec {
    void* vt; unsigned t; unsigned x;
    __forceinline void setTime() {
        _ReadWriteBarrier();
        volatile unsigned lo = (unsigned)__rdtsc();
        t = lo;
    }
};
struct Log { char pad_0[4]; Rec* cur; char pad_1[4]; Rec* end; };
// FUNCTION: 00a3d2c0
void FUN_00a3d2c0() {
    Log* p = (Log*)TlsGetValue(g_tlsIndex_00a3d2c0);
    Rec* c = p->cur;
    if (c < p->end) {
        c->vt = (void*)g_00f2f250;
        c->setTime();
        p->cur = c + 1;
    }
}
