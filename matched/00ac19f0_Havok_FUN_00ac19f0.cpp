// STATUS: PARTIAL 72.1% (86/86b, pop edi ordering diff)
// FUNCTION: 0x00ac19f0
// FLAGS: /O2 /Gy
extern "C" void (__stdcall *g_fn_198b278)(void* p);
struct Item_ac19f0 { int m_0; int m_4; int m_8; };
struct Sub_ac19f0 {
    char pad0[0xc];
    char m_lock;
    char pad1[0x1b];
    int m_28;
    int m_2c;
};
struct Inner_ac19f0 {
    char pad[0xb0];
    Sub_ac19f0* m_b0;
    Item_ac19f0* m_b4;
    int m_b8;
};
struct Havok_ac19f0 {
    char pad[0x8];
    Inner_ac19f0* m_8;
    void fn(int id);
};
void Havok_ac19f0::fn(int id) {
    Inner_ac19f0* p = m_8;
    if (!p) return;
    Sub_ac19f0* s = p->m_b0;
    if (!s) return;
    for (int i = 0; i < p->m_b8; i++) {
        if (p->m_b4[i].m_0 == id) break;
    }
    s->m_28 = -1;
    s->m_2c = -1;
    g_fn_198b278(&s->m_lock);
}
