// STATUS: 88.8% exact 170/170B, local field load/store scheduling differs
// FUNCTION: 00a937a0
// FLAGS: /O2 /Gy /EHs-c-
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b8f8;
extern char DAT_00f2f250;

struct A937_MonEntry {
    const char* name;
    unsigned int tsc;
    unsigned int pad;
};

struct A937_Mon {
    unsigned int pad0;
    A937_MonEntry* cur;
    unsigned int pad8;
    A937_MonEntry* end;
};

static inline void monPush(const char* name) {
    A937_Mon* m = (A937_Mon*)TlsGetValue(DAT_0195b8f8);
    A937_MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        m->cur = e + 1;
    }
}

struct A937_Shape {
    char pad00[0x10];
    void* m_child;
};

struct A937_CdBody {
    A937_Shape* m_shape;
    int m_shapeKey;
    int m_motion;
};

struct A937_CdBodyLocal {
    void* m_shape;
    int m_shapeKey;
    int m_motion;
    A937_CdBody* m_parent;
};

struct A937_Agent {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(A937_CdBodyLocal* body, int p1, int p2, int p3);
};

struct hkBvAgent {
    char pad00[0x0c];
    A937_Agent* m_childAgent;

    void __thiscall vf02(A937_CdBody* body, int p1, int p2, int p3);
};

void __thiscall hkBvAgent::vf02(A937_CdBody* body, int p1, int p2, int p3) {
    monPush("TthkBvAgent");

    A937_CdBodyLocal local;
    local.m_parent = body;
    local.m_motion = body->m_motion;
    local.m_shapeKey = body->m_shapeKey;
    local.m_shape = body->m_shape->m_child;
    m_childAgent->vf02(&local, p1, p2, p3);

    monPush(&DAT_00f2f250);
}
