// STATUS: MATCH 100.0% (86/86b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00ac8890
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates an agent for two bodies, unless their quality classes say that they do not touch each other.
// NAME: hkWorldAgentUtil_addAgent
struct Body_ac8890 { char pad[0x1a]; unsigned short m_type; };
struct Ctx_ac8890 { unsigned char* m_table; int pad[3]; unsigned char m_10; };
extern "C" int hk_00ad1d20(Body_ac8890* a, Body_ac8890* b, Ctx_ac8890* c);
extern "C" int hk_00ac8890(Body_ac8890* a, Body_ac8890* b, Ctx_ac8890* c) {
    char v = c->m_table[0x1aa0 + a->m_type * 9 + b->m_type];
    if (v == 0) return 0;
    c->m_10 = c->m_table[0x1b10 + v * 0x3c];
    return hk_00ad1d20(a, b, c);
}
