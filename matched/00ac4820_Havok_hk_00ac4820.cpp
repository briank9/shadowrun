// STATUS: 6.6% - timer read placed after a barrier as in the matched monitor-stream siblings
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tls_0195b8f8;
extern "C" const char g_str_TtPostCollideCB[];
extern "C" const char g_str_end[];

struct Timer_ac4820 {
    char pad0[4];
    int* cur;
    int* pad8;
    int* end;
};

__forceinline void TimerPush_ac4820(const char* name) {
    Timer_ac4820* t = (Timer_ac4820*)TlsGetValue(g_tls_0195b8f8);
    int* p = t->cur;
    if (p < t->end) {
        p[0] = (int)name;
        _ReadWriteBarrier();
        unsigned int ts = (unsigned int)__rdtsc();
        p[1] = ts;
        t->cur = p + 3;
    }
}

struct State_ac4820 {
    int pad0;
    int mode;
};
extern "C" State_ac4820* g_state_0195b8e4;

struct World_ac4820 {
    char pad0[0x158];
    int m_158;
    void __thiscall UpdateFilter(int a, int b); // 0xaa98b0
};

extern "C" void __cdecl hk_00accbf0(World_ac4820* w, const float* v);

struct Step_ac4820 {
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
    virtual void vf30(const float* step); // +0x30

    int pad4;
    World_ac4820* m_world; // +0x08
    int m_0c;              // +0x0c
    float m_10;            // +0x10
    float m_14;            // +0x14
    float m_18;            // +0x18
    int pad1c;
    int pad20;
    int m_24;              // +0x24

    int hk_00ac4820();
};

// FUNCTION: 00ac4820 ?hk_00ac4820@Step_ac4820@@QAEHXZ
int Step_ac4820::hk_00ac4820() {
    m_world->UpdateFilter(0, 1);
    float t0, t1;
    if (m_24 == 3) {
        t0 = m_10;
        t1 = m_14;
    } else {
        t0 = m_14;
        t1 = m_18 + m_14;
    }
    float step[4];
    step[0] = t0;
    step[1] = t1;
    step[2] = t1 - t0;
    step[3] = (step[2] == 0.0f) ? 0.0f : (1.0f / step[2]);
    vf30(step);
    if (g_state_0195b8e4->mode == 1) {
        TimerPush_ac4820(g_str_end);
        return m_24;
    }
    if (m_24 == 2) {
        m_14 = m_18 + m_14;
        if (m_world->m_158 != 0) {
            TimerPush_ac4820(g_str_TtPostCollideCB);
            hk_00accbf0(m_world, step);
            TimerPush_ac4820(g_str_end);
        }
        m_0c = 1;
    }
    m_24 = 0;
    return 0;
}
