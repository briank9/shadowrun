// STATUS: MATCH
// FUNCTION: 009af580
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of a switch container: base part with the id, no switch group and no choice yet.
// NAME: Wwise::SwitchCntr_ctor
// COMPILER: 1310

struct BaseA {
    virtual void V0();
    unsigned char padA[0x18];
};

struct BaseB {
    virtual void VB0();
    unsigned char padB[0x8c];
};

struct BaseMid : public BaseA, public BaseB {
    BaseMid(unsigned long id);
};

struct Base3 {
    Base3();
    virtual void V3_0();
};

struct SubItem {
    unsigned long pad0[3];
    unsigned long m_c;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long pad18;
    unsigned long m_1c;

    SubItem()
        : m_c(0)
        , m_10(0)
        , m_14(0)
        , m_1c((unsigned long)-1)
    {}
};

struct Obj : public BaseMid, public Base3 {
    unsigned long m_b0;
    unsigned long m_b4;
    unsigned long m_b8;
    unsigned char m_bc;
    SubItem m_item0;
    SubItem m_item1;
    SubItem m_item2;
    SubItem m_item3;

    Obj(unsigned long id);
    virtual void V0();
    virtual void VB0();
    virtual void V3_0();
};

Obj::Obj(unsigned long id)
    : BaseMid(id)
    , Base3()
    , m_b0(0)
    , m_bc(0)
    , m_b4((unsigned long)-1)
    , m_b8((unsigned long)-1)
{
}
