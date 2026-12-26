// STATUS: MATCH 100.0% (58/58 bytes) agent=g7
// FUNCTION: 0x00abc0e0
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a hkGenericConstraintData that was loaded from a file.
// NAME: hkGenericConstraintData_ctorFinish
struct hkBase_abc0e0 {
    virtual ~hkBase_abc0e0();
    short m_4;
    short m_6;
    int m_8;
    hkBase_abc0e0() : m_6(1) {}
};
struct Callback_abc0e0 {
    int m_0;
    int m_4;
    int m_8;
    void Set(int x);
    Callback_abc0e0() { Set(m_8); }
};
struct Inner_abc0e0 {
    int pad[8];
    Inner_abc0e0(int a);
};
struct hkGenericConstraintData : public hkBase_abc0e0 {
    Callback_abc0e0 m_cb;
    Inner_abc0e0 m_inner;
    hkGenericConstraintData(int a);
};
hkGenericConstraintData::hkGenericConstraintData(int a) : m_inner(a) {
    m_cb.Set((int)this);
}
