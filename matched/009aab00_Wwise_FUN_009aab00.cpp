// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of a sound state: base part with the id, all values zero.
// NAME: Wwise::State_ctor_009aab00
// FUNCTION: 009aab00
// COMPILER: 1310
class CBase {
public:
    CBase(unsigned int in_ulID);
    virtual void vf0();
    unsigned char pad[0xc];
};
class CDerived : public CBase {
public:
    unsigned int m_f10;
    unsigned int m_f14;
    unsigned int m_f18;
    unsigned int m_f1c;
    struct Bf { unsigned a : 10, b : 6; Bf() : a(0), b(0) {} } bf;
    unsigned int m_f24;
    unsigned char m_f28;
    CDerived(unsigned int in_ulID);
    virtual void vf0();
};
CDerived::CDerived(unsigned int in_ulID) : CBase(in_ulID) { m_f10 = 0; m_f14 = 0; m_f18 = 0; m_f1c = 0; m_f24 = 0; m_f28 = 0; }
