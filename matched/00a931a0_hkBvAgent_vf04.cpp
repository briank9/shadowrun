// STATUS: PARTIAL (23.4%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tls_0195b8f8;
extern "C" const char g_str_LthkBvAgent[];
extern "C" const char g_str_StcheckBvShape[];
extern "C" const char g_str_Stchild[];
extern "C" const char g_str_end[];

struct Timer_a931a0 {
    char pad0[4];
    int* cur;
    int* pad8;
    int* end;
};

__forceinline void TimerStart_a931a0(const char* a, const char* b) {
    Timer_a931a0* t = (Timer_a931a0*)TlsGetValue(g_tls_0195b8f8);
    int* p = t->cur;
    if (p < t->end) {
        p[0] = (int)a;
        p[3] = (int)b;
        _ReadWriteBarrier();
        volatile unsigned int ts = (unsigned int)__rdtsc();
        p[1] = ts;
        t->cur = p + 4;
    }
}

__forceinline void TimerPush_a931a0(const char* name) {
    Timer_a931a0* t = (Timer_a931a0*)TlsGetValue(g_tls_0195b8f8);
    int* p = t->cur;
    if (p < t->end) {
        p[0] = (int)name;
        _ReadWriteBarrier();
        volatile unsigned int ts = (unsigned int)__rdtsc();
        p[1] = ts;
        t->cur = p + 3;
    }
}

struct Shape_a931a0 {
    char pad0[0x0c];
    int m_type;
    void* m_10;
    int pad14;
    Shape_a931a0* m_child; // +0x18
};

struct Body_a931a0 {
    Shape_a931a0* shape;
    int m_04;
    int m_08;
};

struct SubBody_a931a0 {
    void* shape;
    int m_04;
    int m_08;
    Body_a931a0* parent;
};

struct ChildPair_a931a0 {
    Shape_a931a0* shape;
    int m_04;
};

typedef struct Agent_a931a0* (__cdecl *CreateAgentFn_a931a0)(ChildPair_a931a0*, Body_a931a0*, struct Input_a931a0*, int);

struct Dispatch_a931a0 {
    char pad0[0x194];
    unsigned char map0[0x400]; // +0x194
    unsigned char map1[0x400]; // +0x594
    struct {
        CreateAgentFn_a931a0 fn;
        int pad[4];
    } entries[64]; // +0x994
};

struct Input_a931a0 {
    Dispatch_a931a0* dispatch;
    char pad4[0x0c];
    unsigned char flag; // +0x10
};

struct Agent_a931a0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void vf10(void* a, Body_a931a0* b, Input_a931a0* c, void* d, void* e); // +0x10

    int pad4;
    int m_08;
    Agent_a931a0* m_bvAgent; // +0x0c
    Agent_a931a0* m_child;   // +0x10

    void vf04(Body_a931a0* a, Body_a931a0* b, Input_a931a0* in, void* out1, void* out2);
};

struct __declspec(align(16)) Collector_a931a0 {
    void* vtbl;
    float m_04;
    unsigned char m_08;
    char pad9[0x23];
    float m_2c;
    Collector_a931a0() : m_04(3.402823e38f), m_08(0), m_2c(3.402823e38f) {}
};

// FUNCTION: 00a931a0 ?vf04@Agent_a931a0@@QAEXPAUBody_a931a0@@0PAUInput_a931a0@@PAX2@Z
void Agent_a931a0::vf04(Body_a931a0* a, Body_a931a0* b, Input_a931a0* in, void* out1, void* out2) {
    TimerStart_a931a0(g_str_LthkBvAgent, g_str_StcheckBvShape);
    Shape_a931a0* sa = a->shape;
    SubBody_a931a0 sub;
    sub.shape = sa->m_10;
    sub.m_04 = a->m_04;
    sub.m_08 = a->m_08;
    sub.parent = a;
    Collector_a931a0 col;
    m_bvAgent->vf10(&sub, b, in, &col, &col);
    if (col.m_08 != 0) {
        TimerPush_a931a0(g_str_Stchild);
        ChildPair_a931a0 cp;
        cp.shape = sa->m_child;
        cp.m_04 = sub.parent->m_04;
        if (!m_child) {
            Dispatch_a931a0* d = in->dispatch;
            unsigned char* map = in->flag ? d->map1 : d->map0;
            unsigned int idx = map[cp.shape->m_type * 0x20 + b->shape->m_type];
            m_child = d->entries[idx].fn(&cp, b, in, m_08);
        }
        m_child->vf10(&cp, b, in, out1, out2);
    }
    TimerPush_a931a0(g_str_end);
}
