// STATUS: 51.3% (from twin 00b589d0)
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long g_tls;
struct Pool {
    void* __thiscall alloc(int size, int id);
};
struct Pair {
    char npad0[8]; int a;
    int b;
};
struct Arg {
    Pair* p;
    int type;
};
struct hkAngularDashpotAction {
    void* vt;
    unsigned short m_memSizeAndFlags;
    short m_refCount;
    char pad8[12];
    int m_10;
    char pad14[0xc];
    float m_20, m_24, m_28, m_2c, m_30, m_34;
    hkAngularDashpotAction* __thiscall init(int a, int b, int c);
    hkAngularDashpotAction* __thiscall vf06(Arg* a1, Arg* a2);
};
// FUNCTION: 00b56e20
hkAngularDashpotAction* __thiscall hkAngularDashpotAction::vf06(Arg* a1, Arg* a2) {
    if (a1->type != 1) return 0;
    if (a2->type != 0) return 0;
    Pool* pool = (Pool*)TlsGetValue(g_tls);
    hkAngularDashpotAction* n = (hkAngularDashpotAction*)pool->alloc(0x50, 0x27);
    n->m_memSizeAndFlags = 0x50;
    hkAngularDashpotAction* r = n->init(a1->p->a, a1->p->b, m_10);
    r->m_20 = m_20;
    r->m_24 = m_24;
    r->m_28 = m_28;
    r->m_2c = m_2c;
    r->m_30 = m_30;
    r->m_34 = m_34;
    return r;
}
