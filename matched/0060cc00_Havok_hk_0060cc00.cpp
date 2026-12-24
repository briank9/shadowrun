// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /arch:SSE2 /MT
// DOES: [Physics] Casts a ray against a single shape and measures the time for it.
// NAME: Havok_CastRayAtShape
// FUNCTION: 0060cc00
#include <intrin.h>
#pragma intrinsic(__rdtsc)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls_195b8f8;
extern char g_f30454[];
extern char g_f2f250[];

struct HkMonStream_60 {
    char* start;
    char* cur;
    char* cap;
    char* end;
};

struct MonRec0c_60 {
    const char* s0;
    unsigned int ts;
    unsigned int pad8;
};

struct Vec4_60 {
    float x, y, z, w;
};

struct Arg1_60 {
    Vec4_60 v;
    char data10[0x10];
    unsigned char flag20;
};

struct Arg3_60 {
    char pad0[0x10];
    char sub10[4];
    char sub14[4];
};

struct __declspec(align(16)) LocalQ_60 {
    Vec4_60 v;
    void* p10;
    void* p14;
    int i1c;
    void* p18;
};

struct Target0_60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void vf40(LocalQ_60* q, void* self, int zero);
};

struct Obj_60 {
    void* vt;
    Arg1_60* m_4;
    void* m_8;
    void* m_c;
    void* m_10;
    char pad14[0x30];
    void* m_44;

    void __thiscall Run(Target0_60* t, Arg1_60* a1, void* a2, Arg3_60* a3, void* a4, void* a5, void* a6);
};

void __thiscall Obj_60::Run(Target0_60* t, Arg1_60* a1, void* a2, Arg3_60* a3, void* a4, void* a5, void* a6) {
    HkMonStream_60* m = (HkMonStream_60*)TlsGetValue(g_tls_195b8f8);
    if (m->cur < m->end) {
        MonRec0c_60* r = (MonRec0c_60*)m->cur;
        r->s0 = g_f30454;
        _ReadWriteBarrier();
        volatile unsigned int ts = (unsigned int)__rdtsc();
        r->ts = ts;
        m->cur = (char*)(r + 1);
    }

    m_4 = a1;
    m_8 = a3 ? (void*)a3->sub14 : 0;
    m_c = a5;
    m_10 = a6;
    if (a1->flag20 != 0) {
        m_44 = a3 ? (void*)a3->sub10 : 0;
    } else {
        m_44 = 0;
    }

    LocalQ_60 q;
    q.v.x = a1->v.x;
    q.v.y = a1->v.y;
    q.v.z = a1->v.z;
    q.v.w = a1->v.w;
    q.p14 = a1->data10;
    q.p18 = a4;
    q.p10 = a2;
    q.i1c = 0x40;

    t->vf40(&q, this, 0);

    HkMonStream_60* m2 = (HkMonStream_60*)TlsGetValue(g_tls_195b8f8);
    if (m2->cur < m2->end) {
        MonRec0c_60* r2 = (MonRec0c_60*)m2->cur;
        r2->s0 = g_f2f250;
        _ReadWriteBarrier();
        volatile unsigned int ts2 = (unsigned int)__rdtsc();
        r2->ts = ts2;
        m2->cur = (char*)(r2 + 1);
    }
}
