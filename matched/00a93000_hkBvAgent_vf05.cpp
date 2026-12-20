// STATUS: PARTIAL (19.6%)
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

struct Timer_a93000 {
    char pad0[4];
    int* cur;
    int* pad8;
    int* end;
};

__forceinline void TimerStart_a93000(const char* a, const char* b) {
    Timer_a93000* t = (Timer_a93000*)TlsGetValue(g_tls_0195b8f8);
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

__forceinline void TimerPush_a93000(const char* name) {
    Timer_a93000* t = (Timer_a93000*)TlsGetValue(g_tls_0195b8f8);
    int* p = t->cur;
    if (p < t->end) {
        p[0] = (int)name;
        _ReadWriteBarrier();
        volatile unsigned int ts = (unsigned int)__rdtsc();
        p[1] = ts;
        t->cur = p + 3;
    }
}

struct Shape_a93000 {
    char pad0[0x0c];
    int m_type;
    void* m_10;
    int pad14;
    Shape_a93000* m_child; // +0x18
};

struct Body_a93000 {
    Shape_a93000* shape;
    int m_04;
    int m_08;
};

struct SubBody_a93000 {
    void* shape;
    int m_04;
    int m_08;
    Body_a93000* parent;
};

struct ChildPair_a93000 {
    Shape_a93000* shape;
    int m_04;
};

typedef struct Agent_a93000* (__cdecl *CreateAgentFn_a93000)(ChildPair_a93000*, Body_a93000*, struct Input_a93000*, int);

struct Dispatch_a93000 {
    char pad0[0x194];
    unsigned char map0[0x400];
    unsigned char map1[0x400];
    struct {
        CreateAgentFn_a93000 fn;
        int pad[4];
    } entries[64];
};

struct Input_a93000 {
    Dispatch_a93000* dispatch;
    char pad4[0x0c];
    unsigned char flag;
};

struct Out_a93000 {
    int pad0;
    int m_04;
};

struct Agent_a93000 {
    virtual void v0();
    virtual void v1();
    virtual void vf08(void* a, Body_a93000* b, Input_a93000* c, void* col); // +0x08
    virtual void v3();
    virtual void v4();
    virtual void vf14(void* a, Body_a93000* b, Input_a93000* c, Out_a93000* out); // +0x14
    virtual void vf18(int arg); // +0x18

    int pad4;
    int m_08;
    Agent_a93000* m_bvAgent; // +0x0c
    Agent_a93000* m_child;   // +0x10

    void vf05(Body_a93000* a, Body_a93000* b, Input_a93000* in, Out_a93000* out);
};

struct FlagCol_a93000 {
    void* vtbl;
    unsigned char flag;
    FlagCol_a93000() : flag(0) {}
};

// FUNCTION: 00a93000 ?vf05@Agent_a93000@@QAEXPAUBody_a93000@@0PAUInput_a93000@@PAUOut_a93000@@@Z
void Agent_a93000::vf05(Body_a93000* a, Body_a93000* b, Input_a93000* in, Out_a93000* out) {
    TimerStart_a93000(g_str_LthkBvAgent, g_str_StcheckBvShape);
    Shape_a93000* sa = a->shape;
    SubBody_a93000 sub;
    sub.shape = sa->m_10;
    sub.m_04 = a->m_04;
    sub.m_08 = a->m_08;
    sub.parent = a;
    FlagCol_a93000 col;
    m_bvAgent->vf08(&sub, b, in, &col);
    if (col.flag != 0) {
        TimerPush_a93000(g_str_Stchild);
        ChildPair_a93000 cp;
        cp.shape = sa->m_child;
        cp.m_04 = sub.parent->m_04;
        if (!m_child) {
            Dispatch_a93000* d = in->dispatch;
            unsigned char* map = in->flag ? d->map1 : d->map0;
            unsigned int idx = map[cp.shape->m_type * 0x20 + b->shape->m_type];
            m_child = d->entries[idx].fn(&cp, b, in, m_08);
        }
        m_child->vf14(&cp, b, in, out);
    } else if (m_child) {
        m_child->vf18(out->m_04);
        m_child = 0;
    }
    TimerPush_a93000(g_str_end);
}
