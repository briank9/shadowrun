// STATUS: MATCH
// DOES: [Havok] Constructor of the atom list of a constraint: every atom sets its own type number and its enabled flag.
// FLAGS: /O2 /Gy /EHsc /MD
// FUNCTION: 00ae39f0
typedef unsigned short u16; typedef bool u8;
struct Atom { u16 m_type; __forceinline Atom(int t) : m_type((u16)t) {} };
struct TransformsAtom : Atom { char p[0x8e]; __forceinline TransformsAtom() : Atom(2) {} };
struct MotorAtom : Atom { u8 m_enabled; char p3; u16 m_x[2]; char p8[0x48]; __forceinline MotorAtom() : Atom(0x13), m_enabled(1) { m_x[0] = 0; m_x[1] = 0; } };
struct FricAtom : Atom { u8 m_a; char p3; u8 m_b; char p5[7]; __forceinline FricAtom() : Atom(0x11), m_a(1), m_b(1) {} };
struct TwistAtom : Atom { u8 m_a; char p3[0x11]; __forceinline TwistAtom() : Atom(0xf), m_a(1) {} };
struct ConeAtom : Atom { u8 m_a; char p3[0x11]; __forceinline ConeAtom() : Atom(0x10), m_a(1) {} };
struct BallAtom : Atom { __forceinline BallAtom() : Atom(5) {} };
struct Atoms { TransformsAtom m_0; MotorAtom m_90; FricAtom m_e0; TwistAtom m_ec; ConeAtom m_100, m_114; BallAtom m_128; Atoms(); };
Atoms::Atoms() {}
