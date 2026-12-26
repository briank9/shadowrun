// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b7cc0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a sound object without volumes, limits and data per game object.
// NAME: Wwise::NodeWithObjectData_ctor

struct BaseA {
    virtual void VfA();
    char padA[0x18];
};

struct BaseB {
    virtual void VfB();
};

struct BaseObj : public BaseA, public BaseB {
    char pad20[0x44];
    BaseObj(unsigned int id);
};

struct Sub6 {
    int a, b, c, d, e, f;
    __forceinline Sub6() : a(0), b(0), c(0), d(0), e(0), f(0) {}
};

struct SubArr3 {
    int a, b, c;
    __forceinline SubArr3() : a(0), b(0), c(0) {}
};

struct DerivedObj : public BaseObj {
    Sub6 m_64;
    int m_7c;
    int m_80;
    short m_84;
    short m_86;
    unsigned char m_b0 : 1;
    unsigned char m_b1 : 1;
    unsigned char m_b2 : 1;
    int m_8c;
    int m_90;
    SubArr3 m_94;

    DerivedObj(unsigned int id);
};

DerivedObj::DerivedObj(unsigned int id)
    : BaseObj(id)
    , m_7c(0), m_80(0), m_84(0), m_86(0)
    , m_b0(0), m_b1(0), m_b2(0)
{
    m_90 = 0;
    m_8c = 0;
}
