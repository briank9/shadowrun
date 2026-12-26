// STATUS: MATCH 100.0% (97/97b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00ad2a80
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates an agent for a new pair of near bodies, unless their quality classes say that they do not touch.
// NAME: hkEntityEntityBroadPhaseListener_addCollisionPair
struct Body_ad2a80 { char pad[0x1a]; unsigned short m_type; };
struct Raw_ad2a80 { char pad[5]; char m_off; };
struct Ctx_ad2a80 { unsigned char* m_table; int pad[3]; unsigned char m_10; };
struct World_ad2a80 { char pad[0x68]; Ctx_ad2a80* m_ctx; };
struct Pair_ad2a80 { Raw_ad2a80* m_a; Raw_ad2a80* m_b; };
extern "C" int hk_00ad1d20(Body_ad2a80* a, Body_ad2a80* b, Ctx_ad2a80* c);
struct hkEntityEntityBroadPhaseListener {
    int m_0, m_4;
    World_ad2a80* m_world;
    void vf02(Pair_ad2a80* pair);
};
void hkEntityEntityBroadPhaseListener::vf02(Pair_ad2a80* pair) {
    Body_ad2a80* a = (Body_ad2a80*)((char*)pair->m_a + pair->m_a->m_off);
    Body_ad2a80* b = (Body_ad2a80*)((char*)pair->m_b + pair->m_b->m_off);
    Ctx_ad2a80* c = m_world->m_ctx;
    char v = c->m_table[0x1aa0 + a->m_type * 9 + b->m_type];
    if (v != 0) {
        c->m_10 = c->m_table[0x1b10 + v * 0x3c];
        hk_00ad1d20(a, b, c);
    }
}
