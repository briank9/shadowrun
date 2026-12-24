// STATUS: MATCH
// DOES: [Physics] Looks up which collision agent type handles a pair of shapes in the collision dispatcher, and whether the two shapes have to be passed in swapped order; a swapped pair gets the type of the reversed pair.
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct hkBool { char m_bool; operator bool() const { return m_bool != 0; } };
struct ShapeInfo { int pad[3]; int m_type; };
struct Cdb { ShapeInfo* m_info; };
struct AgentFuncs { int m_mode; char rest[0x3c]; };
struct Sub { hkBool m_flag; char rest[0x13]; };
struct Dispatcher {
    char pad00[0x194];
    unsigned char m_types2[32][32];          // +0x194
    char pad594[0x9a4 - 0x594];
    Sub m_subs[0x3f];                       // +0x9a4
    char padex[0xea0 - 0x9a4 - 0x3f * 0x14];
    unsigned char m_types[32][32];           // +0xea0
    unsigned char m_typesPred[32][32];       // +0x12a0
    char pad16a0[0x30];
    AgentFuncs m_funcs[64];                  // +0x16d0
    inline int Type(int a, int b, hkBool pred) const { if (pred) return m_typesPred[a][b]; return m_types[a][b]; }
    inline hkBool Flip(int a, int b) const { int idx = m_types2[a][b]; return m_subs[idx].m_flag; }
    inline int Mode(int t) const { return m_funcs[t].m_mode; }
};
struct Input { Dispatcher* m_dispatcher; int pad[3]; hkBool m_pred; };

// FUNCTION: 00b17940
void __cdecl Havok_hk_00b17940(Cdb* a, Cdb* b, Input* p, int* outType, int* outFlip)
{
    Dispatcher* d = p->m_dispatcher; int ia = a->m_info->m_type; int ib = b->m_info->m_type;
    int type = d->Type(ia, ib, p->m_pred);
    int flip = d->m_funcs[type].m_mode == 2;
    if (type == 1) flip = d->Flip(ia, ib);
    *outFlip = flip;
    if (flip) type = d->Type(ib, ia, p->m_pred);
    *outType = type;
}
