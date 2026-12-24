// STATUS: MATCH
// DOES: [Audio] Constructor: calls the base constructor with the id and clears the members; the index at +0x48 starts at -1 and the byte at +0x5a at 50.
// FILLER: no-code knobs: three _ReadWriteBarrier() fix the order of the member stores; the flag byte at +0x5c is changed through a local byte.
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Base1 {
    char pad[0x18];
    Base1(unsigned long id);
    virtual void Vf0();
};

struct Base2 {
    void* m_p20;
    Base2() : m_p20(0) {}
    virtual void PureVf() = 0;
};

struct Derived : public Base1, public Base2 {
    void* m_24;
    void* m_28;
    void* m_2c;
    void* m_30;
    void* m_34;
    void* m_38;
    void* m_3c;
    void* m_40;
    void* m_44;
    unsigned long m_48;
    void* m_4c;
    unsigned short m_50;
    unsigned short m_52;
    unsigned short m_54;
    unsigned char m_56;
    unsigned char m_57;
    unsigned short m_58;
    unsigned char m_5a;
    unsigned char m_5b;
    unsigned char m_b0 : 1;
    unsigned char m_b1 : 1;
    unsigned char m_b2 : 1;
    unsigned char m_b3 : 1;
    unsigned char m_b4 : 1;
    unsigned char m_b5 : 1;
    unsigned char m_b6 : 1;
    unsigned char m_b7 : 1;
    void* m_60;

    Derived(unsigned long id);
    virtual void Vf0();
    virtual void PureVf();
};

// FUNCTION: 009ba5a0
Derived::Derived(unsigned long id)
    : Base1(id)
{
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_40 = 0;
    m_44 = 0;
    m_4c = 0;
    m_48 = 0xffffffff;
    m_50 = 0;
    m_52 = 0;
    _ReadWriteBarrier(); // FILLER: see the header
    unsigned char c = *((unsigned char*)this + 0x5c) & 0x90;
    m_54 = 0;
    m_56 = 0;
    m_58 = 0;
    m_5b = 0;
    _ReadWriteBarrier(); // FILLER: see the header
    c |= 0x10;
    m_5a = 0x32;
    *((unsigned char*)this + 0x5c) = c;
    _ReadWriteBarrier(); // FILLER: see the header
    m_60 = 0;
}
