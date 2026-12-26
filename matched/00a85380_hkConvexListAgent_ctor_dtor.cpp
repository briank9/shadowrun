// FUNCTION: 0x00a85380
// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT
// DOES: [Physics] Constructor of the agent for a convex shape against a convex list: starts with the fast test of the list as one convex shape.
// NAME: hkConvexListAgent_ctor

struct CdBodyA {
    void* m_0;
    int m_4;
    void* m_8;
};

__declspec(align(16)) struct HelperTmp {
    int data[16];
    HelperTmp(void* a, void* b);
};

struct SubObj {
    void __thiscall fn_b15450(void* p0, void* p1, HelperTmp* t);
};

struct hkGskfAgent {
    void* vtbl;
    char pad4[0x08];
    SubObj m_0c;
    char pad10[0x08];
    float m_18;
    char pad1c[0x10];
    float m_2c;
    char pad30[0x50];

    hkGskfAgent(CdBodyA* a, CdBodyA* b, void* mgr);
};

struct hkConvexListAgent : public hkGskfAgent {
    int m_80;
    unsigned char m_84;
    unsigned char m_85;

    hkConvexListAgent(CdBodyA* a, CdBodyA* b, int* input, void* mgr);
};

extern void* g_vtbl_fce700;

hkConvexListAgent::hkConvexListAgent(CdBodyA* a, CdBodyA* b, int* input, void* mgr)
    : hkGskfAgent(a, b, mgr) {
    vtbl = &g_vtbl_fce700;
    m_80 = *input;
    m_84 = 1;
    m_85 = 0;
    void* p0 = a->m_0;
    void* p1 = b->m_0;
    HelperTmp tmp(a->m_8, b->m_8);
    m_0c.fn_b15450(p0, p1, &tmp);
    m_2c = -1.0f;
    m_18 = -1.0f;
}
