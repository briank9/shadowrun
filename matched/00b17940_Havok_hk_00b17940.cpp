// STATUS: 49.5% same structure; left: ebx saved too early, registers of the three stores of the type
// NOTE: J_(x) = x ? x : x emits no code; it makes the two flag bytes load into a register before the test
// FUNCTION: 00b17940
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
    __forceinline int GetT(int a, int b, char pred) const { return pred ? m_typesPred[a][b] : m_types[a][b]; }
};
struct Input { Dispatcher* m_dispatcher; int pad[3]; hkBool m_pred; };

// FUNCTION: 00b17940
void __cdecl Havok_hk_00b17940(Cdb* a, Cdb* b, Input* p, int* outType, int* outFlip)
{
    Dispatcher* d = p->m_dispatcher; int ia = a->m_info->m_type; int ib = b->m_info->m_type;
    const unsigned char* row = J_(p->m_pred.m_bool) ? d->m_typesPred[ia] : d->m_types[ia]; int type = row[ib];
    int flip = d->m_funcs[type].m_mode == 2;
    if (type == 1) flip = J_(d->m_subs[d->m_types2[ia][ib]].m_flag.m_bool) != 0;
    *outFlip = flip;
    if (flip) { if (p->m_pred) *outType = d->m_typesPred[ib][ia]; else *outType = d->m_types[ib][ia];; }
    else *outType = type;
}
