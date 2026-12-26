// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// DOES: [Physics] Sweeps a convex shape against a convex list without an agent: first against the list as one shape, and if that hits, against the children.
// NAME: hkConvexListAgent_staticLinearCast
// FUNCTION: 00a85720
#include <intrin.h>
#pragma intrinsic(__rdtsc)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls_195b8f8;
extern char g_fce760[];
extern char g_fce740[];
extern char g_fce758[];
extern char g_fc9640[];
extern char g_f2a7b8[];
extern const float g_f2a7a4;

struct HkMonStream_b {
    char* start;
    char* cur;
    char* cap;
    char* end;
};

struct MonRec10_b {
    const char* s0;
    unsigned int ts;
    unsigned int pad8;
    const char* s1;
};

struct MonRec0c_b {
    const char* s0;
    unsigned int ts;
    unsigned int pad8;
};

struct __declspec(align(16)) SimpleCol_b {
    const char* vt;
    float earlyOut;
    unsigned char hasHit;
    char pad[0x23];
    float f2c;
};

extern void __cdecl Fn_a94830(void* a0, void* a1, void* a2, SimpleCol_b* c1, SimpleCol_b* c2);
extern void __cdecl Fn_a86720(void* a0, void* a1, void* a2, void* a3, void* a4);

void __cdecl hk_00a85720(void* a0, void* a1, void* a2, void* a3, void* a4) {
    HkMonStream_b* m = (HkMonStream_b*)TlsGetValue(g_tls_195b8f8);
    if (m->cur < m->end) {
        MonRec10_b* r = (MonRec10_b*)m->cur;
        r->s0 = g_fce760;
        r->s1 = g_fce740;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        r->ts = t;
        m->cur = (char*)(r + 1);
    }

    SimpleCol_b col;
    col.f2c = g_f2a7a4;
    col.earlyOut = g_f2a7a4;
    col.vt = g_f2a7b8;
    col.hasHit = 0;

    Fn_a94830(a0, a1, a2, &col, &col);

    if (col.hasHit != 0) {
        HkMonStream_b* m2 = (HkMonStream_b*)TlsGetValue(g_tls_195b8f8);
        if (m2->cur < m2->end) {
            MonRec0c_b* r2 = (MonRec0c_b*)m2->cur;
            r2->s0 = g_fce758;
            _ReadWriteBarrier();
            volatile unsigned int t2 = (unsigned int)__rdtsc();
            r2->ts = t2;
            m2->cur = (char*)(r2 + 1);
        }
        Fn_a86720(a0, a1, a2, a3, a4);
    }

    HkMonStream_b* m3 = (HkMonStream_b*)TlsGetValue(g_tls_195b8f8);
    if (m3->cur < m3->end) {
        MonRec0c_b* r3 = (MonRec0c_b*)m3->cur;
        r3->s0 = g_fc9640;
        _ReadWriteBarrier();
        volatile unsigned int t3 = (unsigned int)__rdtsc();
        r3->ts = t3;
        m3->cur = (char*)(r3 + 1);
    }
}
