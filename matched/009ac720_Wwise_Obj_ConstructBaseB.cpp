// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of a random or sequence container: base part with the id, and the first settings.
// NAME: Wwise::RanSeqCntr_ctor
// FUNCTION: 009ac720
// COMPILER: 1310
struct Base1 { virtual ~Base1(); unsigned char pad4[0x18]; };
struct Base2 { virtual void B2V(); };
struct BaseMid : public Base1, public Base2 { BaseMid(unsigned long id); unsigned char pad20[0x8c]; };
struct Id { unsigned long v; Id() : v(0xffffffff) {} };
struct List { unsigned long p0; unsigned long p4; unsigned long p8; unsigned long mc; unsigned long m10; unsigned long m14; unsigned long m18; Id m1c; unsigned long m20;
    List() : mc(0), m10(0), m14(0), m20(0) {} };
struct Arr { unsigned long a, b, c; Arr() : a(0), b(0), c(0) {} };
struct Derived : public BaseMid {
    unsigned long m_ac; List m_list; unsigned short m_d4; unsigned short m_d6; Arr m_arr;
    unsigned long m_bf0 : 6; unsigned long m_bf1 : 3;
    unsigned char m_b0 : 1; unsigned char m_b1 : 1; unsigned char m_b2 : 1; unsigned char m_b3 : 1; unsigned char m_b4 : 1;
    unsigned char padE9[3]; unsigned short m_ec; unsigned char m_ee;
    Derived(unsigned long id, unsigned long mode);
};
Derived::Derived(unsigned long id, unsigned long mode) : BaseMid(id), m_ac(0) {
    m_b0 = 0; m_b1 = 1; m_b2 = 0; m_b3 = 0; m_b4 = 1; m_ee = 0; m_ec = 1; m_bf0 = 0; m_bf1 = mode; m_d4 = 0; 
}
