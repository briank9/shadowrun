// STATUS: PARTIAL (13.2%)
// FUNCTION: 00a85720
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// SIZE: 251

#include <intrin.h>
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)

extern "C" void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIdx_195b8f8;
extern char g_str_LtCvsListAgent[];
extern char g_str_StcheckHull[];
extern char g_str_Stchild[];
extern char g_str_fc9640[];
extern const float g_f2a7a4;

struct hkTlsBuf {
    int pad0;
    unsigned int* cur; // 0x04
    int pad8;
    unsigned int* end; // 0x0c
};

struct __declspec(align(16)) hkClosestCollector {
    float m_earlyOutDist; // 0x04
    bool m_hit;           // 0x08
    char pad09[0x1f];
    float m_frac;         // 0x28

    virtual void vf00();
    hkClosestCollector() : m_earlyOutDist(g_f2a7a4), m_hit(false), m_frac(g_f2a7a4) {}
};

extern void __cdecl hk_00a94830(void* p1, void* p2, void* p3, void* c1, void* c2);
extern void __cdecl hk_00a86720(void* p1, void* p2, void* p3, void* p4, void* p5);

void __cdecl hkSimpleClosestContactCollector_proc(void* p1, void* p2, void* p3, void* p4, void* p5) {
    hkTlsBuf* tb = (hkTlsBuf*)TlsGetValue(g_tlsIdx_195b8f8);
    unsigned int* p = tb->cur;
    if (p < tb->end) {
        p[0] = (unsigned int)g_str_LtCvsListAgent;
        p[3] = (unsigned int)g_str_StcheckHull;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->cur = p + 4;
    }

    hkClosestCollector col;
    hk_00a94830(p1, p2, p3, &col, &col);
    if (col.m_hit) {
        tb = (hkTlsBuf*)TlsGetValue(g_tlsIdx_195b8f8);
        p = tb->cur;
        if (p < tb->end) {
            p[0] = (unsigned int)g_str_Stchild;
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            p[1] = t;
            tb->cur = p + 3;
        }
        hk_00a86720(p1, p2, p3, p4, p5);
    }

    tb = (hkTlsBuf*)TlsGetValue(g_tlsIdx_195b8f8);
    p = tb->cur;
    if (p < tb->end) {
        p[0] = (unsigned int)g_str_fc9640;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->cur = p + 3;
    }
}
