// STATUS: PARTIAL (26.7%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tls_0195b8f8;
extern "C" const char g_str_TtGsk[];
extern "C" const char g_str_end[];

struct Timer_a956c0 {
    char pad0[4];
    int* cur;
    int* pad8;
    int* end;
};

__forceinline void TimerPush_a956c0(const char* name) {
    Timer_a956c0* t = (Timer_a956c0*)TlsGetValue(g_tls_0195b8f8);
    int* p = t->cur;
    if (p < t->end) {
        p[0] = (int)name;
        _ReadWriteBarrier();
        volatile unsigned int ts = (unsigned int)__rdtsc();
        p[1] = ts;
        t->cur = p + 3;
    }
}

struct Shape_a956c0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void vf30(void* a, unsigned int b, void* buf); // +0x30

    int pad4;
    int pad8;
    int m_type;   // +0x0c
    float m_rad;  // +0x10
};

struct Body_a956c0 {
    Shape_a956c0* shape;
    int pad4;
    void* xf;
};

struct Collector_a956c0 {
    virtual void v0();
    virtual void vf04(Body_a956c0* a, Body_a956c0* b); // +0x04
};

struct __declspec(align(16)) Xf_a956c0 {
    char data[0x34];
    void __thiscall Init(void* a, void* b); // 0xb3d020
};

struct Cache_a956c0 {
    unsigned char idx[4];
    float dist;
    void __thiscall Build5(Shape_a956c0* a, Shape_a956c0* b, Xf_a956c0* xf); // 0xb15670
    void __thiscall BuildN(Shape_a956c0* a, Shape_a956c0* b, Xf_a956c0* xf); // 0xb15450
};

struct Gsk_a956c0 {
    unsigned int idx[4];
    int flag1;
    int flag2;
    int __thiscall Compute(Shape_a956c0* a, Shape_a956c0* b, Xf_a956c0* xf, void* out); // 0xb09ac0
};

// FUNCTION: 00a956c0 ?hk_00a956c0@@YAXPAUBody_a956c0@@0HPAUCollector_a956c0@@@Z
void __cdecl hk_00a956c0(Body_a956c0* a, Body_a956c0* b, int a3, Collector_a956c0* col) {
    TimerPush_a956c0(g_str_TtGsk);
    Shape_a956c0* sb = b->shape;
    Shape_a956c0* sa = a->shape;
    Xf_a956c0 xf;
    xf.Init(a->xf, b->xf);
    Cache_a956c0 cache;
    if (sb->m_type == 5) {
        cache.Build5(sa, sb, &xf);
    } else {
        cache.BuildN(sa, sb, &xf);
    }
    Gsk_a956c0 gsk;
    gsk.idx[0] = cache.idx[0];
    gsk.idx[1] = cache.idx[1];
    gsk.idx[2] = cache.idx[2];
    gsk.idx[3] = cache.idx[3];
    gsk.flag1 = 1;
    gsk.flag2 = 0;
    char buf1[180];
    char buf2[184];
    unsigned char outA[8];
    unsigned char outB[8];
    sa->vf30(outA, gsk.idx[0], buf1);
    sb->vf30(outB + gsk.idx[0] * 2, gsk.idx[1], buf2);
    float res[4];
    int hit = gsk.Compute(sa, sb, &xf, res);
    TimerPush_a956c0(g_str_end);
    if (hit == 0) {
        if ((res[3] - sa->m_rad) - sb->m_rad < 0.0f) {
            col->vf04(a, b);
        }
    } else {
        col->vf04(a, b);
    }
}
