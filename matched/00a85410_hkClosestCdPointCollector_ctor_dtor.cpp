// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// DOES: [Physics] Finds the closest points of a convex shape and a convex list without an agent: the list as one shape if they do not touch, otherwise child by child.
// NAME: hkConvexListAgent_staticGetClosestPoints
// FUNCTION: 00a85410
#include <intrin.h>
#pragma intrinsic(__rdtsc)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls_195b8f8;
extern char g_fce74c[];
extern char g_fce740[];
extern char g_fce734[];
extern char g_fc9640[];
extern char g_fce6cc[];
extern char g_fcde3c[];
extern char g_f30df4[];
extern const float g_f2a7a4;

struct HkMonStream_a {
    char* start;
    char* cur;
    char* cap;
    char* end;
};

struct MonRec10_a {
    const char* s0;
    unsigned int ts;
    unsigned int pad8;
    const char* s1;
};

struct MonRec0c_a {
    const char* s0;
    unsigned int ts;
    unsigned int pad8;
};

struct ColA_a {
    const char* vt;
    unsigned char hasHit;
};

struct ColB_a {
    const char* vt;
    float earlyOut;
    void* target;
};

struct __declspec(align(16)) ColC_a {
    const char* vt;     // +0x00
    float f04;          // +0x04
    float f08;          // +0x08
    char pad0c[0x04];
    char sub10[0x1c];   // +0x10
    float f2c;          // +0x2c
    int hasHit;         // +0x30
};

struct __declspec(align(16)) HitOut_a {
    char buf[0x20];
    void* p20;
    void* p24;
    void __thiscall Init(void* src);
};

struct Target_a {
    virtual void v0();
    virtual void vf04(HitOut_a* out);
};

struct Sub1_a {
    char pad0[0x18];
    float f18;
};

struct Body1_a {
    Sub1_a* sub;
};

extern "C" void __cdecl Fn_a956c0(void* a0, Body1_a* a1, void* a2, ColA_a* c);
extern "C" void __cdecl Fn_a89910(Body1_a* a1, void* a0, void* a2, ColB_a* c);
extern "C" void __cdecl Fn_a95860(void* a0, Body1_a* a1, void* a2, ColC_a* c);
extern "C" void __cdecl Fn_a866e0(void* a0, Body1_a* a1, void* a2, Target_a* a3);

void __cdecl hk_00a85410(void* a0, Body1_a* a1, void* a2, Target_a* a3) {
    HkMonStream_a* m = (HkMonStream_a*)TlsGetValue(g_tls_195b8f8);
    if (m->cur < m->end) {
        MonRec10_a* r = (MonRec10_a*)m->cur;
        r->s0 = g_fce74c;
        r->s1 = g_fce740;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        r->ts = t;
        m->cur = (char*)(r + 1);
    }

    ColA_a colA;
    colA.vt = g_fce6cc;
    colA.hasHit = 0;
    Fn_a956c0(a0, a1, a2, &colA);

    if (colA.hasHit != 0) {
        HkMonStream_a* m2 = (HkMonStream_a*)TlsGetValue(g_tls_195b8f8);
        if (m2->cur < m2->end) {
            MonRec0c_a* r2 = (MonRec0c_a*)m2->cur;
            r2->s0 = g_fce734;
            _ReadWriteBarrier();
            volatile unsigned int t2 = (unsigned int)__rdtsc();
            r2->ts = t2;
            m2->cur = (char*)(r2 + 1);
        }
        ColB_a colB;
        colB.vt = g_fcde3c;
        colB.earlyOut = g_f2a7a4;
        colB.target = a3;
        Fn_a89910(a1, a0, a2, &colB);
    } else {
        ColC_a colC;
        colC.f2c = g_f2a7a4;
        colC.f04 = g_f2a7a4;
        colC.vt = g_f30df4;
        colC.hasHit = 0;
        Fn_a95860(a0, a1, a2, &colC);

        if (colC.hasHit != 0) {
            if (colC.f2c > a1->sub->f18) {
                HitOut_a out;
                out.p20 = a0;
                out.p24 = a1;
                out.Init(colC.sub10);
                a3->vf04(&out);
            } else {
                HkMonStream_a* m2 = (HkMonStream_a*)TlsGetValue(g_tls_195b8f8);
                if (m2->cur < m2->end) {
                    MonRec0c_a* r2 = (MonRec0c_a*)m2->cur;
                    r2->s0 = g_fce734;
                    _ReadWriteBarrier();
                    volatile unsigned int t2 = (unsigned int)__rdtsc();
                    r2->ts = t2;
                    m2->cur = (char*)(r2 + 1);
                }
                Fn_a866e0(a0, a1, a2, a3);
            }
        }
    }

    HkMonStream_a* m3 = (HkMonStream_a*)TlsGetValue(g_tls_195b8f8);
    if (m3->cur < m3->end) {
        MonRec0c_a* r3 = (MonRec0c_a*)m3->cur;
        r3->s0 = g_fc9640;
        _ReadWriteBarrier();
        volatile unsigned int t3 = (unsigned int)__rdtsc();
        r3->ts = t3;
        m3->cur = (char*)(r3 + 1);
    }
}
