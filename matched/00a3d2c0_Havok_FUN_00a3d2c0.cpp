// STATUS: 92.3% exact 52/52B; only 2 relocs differ (g_tlsIndex_00a3d2c0, TlsGetValue)
// FLAGS: /O2 /Gy
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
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
        c->vt = (void*)0xf2f250;
        c->setTime();
        p->cur = c + 1;
    }
}
