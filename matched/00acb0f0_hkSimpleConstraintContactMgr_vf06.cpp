// STATUS: PARTIAL (11.1%)
// FUNCTION: 00acb0f0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// SIZE: 343

#include <math.h>
#pragma intrinsic(sqrt)

struct hkBodyNode {
    char pad0[0x0c];
    hkBodyNode* m_parent; // 0x0c
    signed char m_offset; // 0x10
};

struct hkRigidBody {
    char pad0[0x5c];
    float m_friction;     // 0x5c
    float m_restitution;  // 0x60
    char pad64[0x170];
    short m_numListeners; // 0x1d4
};

struct hkContactOut {
    int pad0;
    short m_friction;       // 0x04
    unsigned char m_restit; // 0x06
};

struct hkContactEvent {
    hkBodyNode* m_a;     // 0x00
    hkBodyNode* m_b;     // 0x04
    int m_f08;           // 0x08
    int m_f0c;           // 0x0c
    int m_f10;           // 0x10
    int m_f14;           // 0x14
    hkContactOut* m_out; // 0x18
    float m_sep;         // 0x1c
    int m_res;           // 0x20
    void* m_mgr;         // 0x24
    int m_f28;           // 0x28
    int m_f2c;           // 0x2c
    int m_f30;           // 0x30
};

extern void __cdecl hk_00acc820(void* constraint, hkContactEvent* ev);
extern void __cdecl hk_00acc2e0(hkRigidBody* body, hkContactEvent* ev);

static __forceinline hkRigidBody* getRootBody(hkBodyNode* n) {
    while (n->m_parent != 0) {
        n = n->m_parent;
    }
    return (hkRigidBody*)((char*)n + n->m_offset);
}

struct hkSimpleConstraintContactMgr {
    char pad0[0x0c];
    void* m_constraint; // 0x0c

    int __thiscall vf06(hkBodyNode* a, hkBodyNode* b, int p3, int p4, int p5, int p6, int p7, float* p8, hkContactOut* p9);
};

int __thiscall hkSimpleConstraintContactMgr::vf06(
    hkBodyNode* a, hkBodyNode* b, int p3, int p4, int p5, int p6, int p7, float* p8, hkContactOut* p9)
{
    hkRigidBody* rbA = getRootBody(a);
    hkRigidBody* rbB = getRootBody(b);

    p9->m_friction = (short)(int)((float)sqrt((double)(rbB->m_friction * rbA->m_friction)) * 256.0f);
    p9->m_restit = (unsigned char)(int)((float)sqrt((double)(rbB->m_restitution * rbA->m_restitution)) * 128.0f);

    hkContactEvent ev;
    ev.m_a = a;
    ev.m_b = b;
    ev.m_f08 = 0;
    ev.m_f10 = p6;
    ev.m_f14 = p7;
    ev.m_out = p9;
    ev.m_sep = *p8;
    ev.m_res = 0;
    ev.m_mgr = this;
    ev.m_f28 = p3;
    ev.m_f2c = p4;
    ev.m_f30 = p5;

    hk_00acc820(m_constraint, &ev);
    if (rbA->m_numListeners != 0) {
        hk_00acc2e0(rbA, &ev);
    }
    if (rbB->m_numListeners != 0) {
        hk_00acc2e0(rbB, &ev);
    }
    *p8 = ev.m_sep;
    return ev.m_res;
}
