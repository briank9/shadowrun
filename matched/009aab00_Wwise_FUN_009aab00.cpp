// STATUS: 50%
// FUNCTION: 009aab00
// COMPILER: 1400
// FLAGS: /O2 /Gy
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
    unsigned int m_uBitsA : 10;
    unsigned int m_uBitsB : 6;
    unsigned int m_f24;
    unsigned char m_f28;
    CDerived(unsigned int in_ulID);
    virtual void vf0();
};
CDerived::CDerived(unsigned int in_ulID)
    : CBase(in_ulID), m_uBitsA(0), m_uBitsB(0)
{
    m_f10 = 0;
    m_f14 = 0;
    m_f18 = 0;
    m_f1c = 0;
    m_f24 = 0;
    m_f28 = 0;
}
