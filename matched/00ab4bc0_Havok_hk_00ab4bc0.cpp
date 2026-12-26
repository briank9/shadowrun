// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Fills the atoms of a sliding constraint with their kinds.
// NAME: hkPrismaticConstraintData_InitAtoms
// FILLER: the volatile cast is a no-code knob that keeps the store order
typedef unsigned short u16; typedef unsigned char u8;
struct Atom { u16 m_type; __forceinline Atom(int t) { m_type = (u16)t; } };
struct Xf : Atom { char pad2[0x8e]; __forceinline Xf() : Atom(2) {} };
struct Lim : Atom { u8 m_en; u8 p; u16 m_a, m_b; char pad[8]; __forceinline Lim() : Atom(0xb) { m_en = 1; *(volatile u16*)&m_a = 0; m_b = 0; } };
struct Mo : Atom { u8 m_en; char pad[5]; __forceinline Mo() : Atom(10) { m_en = 1; } };
struct Four : Atom { char pad[2]; __forceinline Four(int t) : Atom(t) {} };
struct hk_00ab4bc0 { Xf a; Lim b; Mo c; Four d, e, f, g; hk_00ab4bc0(); };
// FUNCTION: 00ab4bc0
hk_00ab4bc0::hk_00ab4bc0() : d(0xd), e(7), f(7), g(9) {}
