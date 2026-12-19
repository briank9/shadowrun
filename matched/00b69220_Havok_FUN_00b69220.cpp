// FUNCTION: 0x00b69220
// STATUS: PARTIAL (19.2%)
struct Base0 {
    virtual void v0();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int pad[3];
    Base0() : m_referenceCount(1) {}
};
struct I1 {
    virtual void i1_0();
    unsigned short m_f1;
    short m_r1;
    I1() : m_r1(1) {}
};
struct I2 {
    virtual void i2_0();
};
struct Derived1 : public I1, public I2 {
    int m_val;
    Derived1() : m_val(0) {}
};
struct Havok_FUN_00b69220 : public Base0, public Derived1 {
    Havok_FUN_00b69220(int dummy);
};
Havok_FUN_00b69220::Havok_FUN_00b69220(int dummy) {
}
