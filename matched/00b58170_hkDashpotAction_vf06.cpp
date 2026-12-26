// STATUS: MATCH
// FUNCTION: 00b58170
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Creates a copy of the damper for two other bodies.
// NAME: hkDashpotAction_clone
#include <new>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b754;

struct B581_Mem {
    void* __thiscall alloc(int size, int tag);
};

struct B581_Pair {
    int a;
    int b;
};

struct B581_Param {
    B581_Pair* pair;
    int type;
};

struct B581_Flag {
    int pad00;
    int flag;
};

struct hkDashpotAction {
    char pad00[0x10];
    int m_10;
    char pad14[0x0c];
    float m_20, m_24, m_28, m_2c;
    float m_30, m_34, m_38, m_3c;
    float m_40, m_44;
    char pad48[0x08];
    float m_50, m_54, m_58, m_5c;

    hkDashpotAction(int a, int b, int c);
    hkDashpotAction* __thiscall vf06(B581_Param* p1, B581_Flag* p2);
};

hkDashpotAction* __thiscall hkDashpotAction::vf06(B581_Param* p1, B581_Flag* p2) {
    if (p1->type != 2) return 0;
    if (p2->flag != 0) return 0;
    B581_Mem* m = (B581_Mem*)TlsGetValue(DAT_0195b754);
    hkDashpotAction* mem = (hkDashpotAction*)m->alloc(0x60, 0x27);
    *(short*)((char*)mem + 4) = 0x60;
    hkDashpotAction* n = new (mem) hkDashpotAction(p1->pair->a, p1->pair->b, m_10);
    n->m_20 = m_20;
    n->m_24 = m_24;
    n->m_28 = m_28;
    n->m_2c = m_2c;
    n->m_30 = m_30;
    n->m_34 = m_34;
    n->m_38 = m_38;
    n->m_3c = m_3c;
    n->m_40 = m_40;
    n->m_44 = m_44;
    n->m_50 = m_50;
    n->m_54 = m_54;
    n->m_58 = m_58;
    n->m_5c = m_5c;
    return n;
}
