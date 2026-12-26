// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the data of a limited hinge.
// NAME: hkLimitedHingeConstraintData_ctor
typedef unsigned short u16; typedef unsigned char u8;
struct Atom { u16 m_type; __forceinline Atom(int t) { m_type = (u16)t; } };
struct Xf : Atom { char pad2[0x8e]; __forceinline Xf() : Atom(2) {} };
struct Lim : Atom { u8 m_en; u8 p; u16 m_a, m_b; char pad[0xc]; __forceinline Lim() : Atom(0x12) { m_en = 1; m_a = 0; m_b = 0; } };
struct Fr : Atom { u8 m_en; u8 p; u8 m_c; char pad[7]; __forceinline Fr() : Atom(0x11) { m_en = 1; m_c = 1; } };
struct Mo : Atom { u8 m_en; char pad[0xd]; __forceinline Mo() : Atom(0xe) { m_en = 1; } };
struct Li : Atom { char pad[2]; __forceinline Li() : Atom(0xc) {} };
struct Ba : Atom { __forceinline Ba() : Atom(5) {} };
struct Obj { Xf a; Lim b; Fr c; Mo d; Li e; Ba f; Obj(); };
// FUNCTION: 00abac80
Obj::Obj() {}
