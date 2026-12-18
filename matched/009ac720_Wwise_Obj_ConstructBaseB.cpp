// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009ac720

struct Base1 {
    virtual ~Base1();
    unsigned char pad4[0x18];
};

struct Base2 {
    virtual void B2V();
};

struct BaseMid : public Base1, public Base2 {
    BaseMid(unsigned long id);
    unsigned char pad20[0x8c];
};

struct Derived : public BaseMid {
    unsigned long m_ac;
    unsigned long padB0[3];
    unsigned long m_bc;
    unsigned long m_c0;
    unsigned long m_c4;
    unsigned long m_c8;
    unsigned long m_cc;
    unsigned long m_d0;
    unsigned short m_d4;
    unsigned short m_d6;
    unsigned long m_d8;
    unsigned long m_dc;
    unsigned long m_e0;
    unsigned long m_bf0 : 6;
    unsigned long m_bf1 : 3;
    unsigned char m_b0 : 1;
    unsigned char m_b1 : 1;
    unsigned char m_b2 : 1;
    unsigned char m_b3 : 1;
    unsigned char m_b4 : 1;
    unsigned char padE9[3];
    unsigned short m_ec;
    unsigned char m_ee;

    Derived(unsigned long id, unsigned long mode);
};

Derived::Derived(unsigned long id, unsigned long mode)
    : BaseMid(id)
    , m_ac(0)
    , m_bc(0)
    , m_c0(0)
    , m_c4(0)
    , m_cc(0xffffffff)
    , m_d0(0)
    , m_d4(0)
    , m_d8(0)
    , m_dc(0)
    , m_e0(0)
    , m_bf0(0)
    , m_bf1(mode)
    , m_b0(0)
    , m_b1(1)
    , m_b2(0)
    , m_b3(0)
    , m_b4(1)
    , m_ec(1)
    , m_ee(0)
{
}
