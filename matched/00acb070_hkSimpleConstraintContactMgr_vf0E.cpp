// STATUS: MATCH
// DOES: [Physics] Calls virtual function 0C of the part at +0x14 of the object with 6 arguments; virtual function 0E of hkSimpleConstraintContactMgr.
// NAME: hkSimpleConstraintContactMgr_CallVirtual_0C
struct Inner_acb070 {
    virtual void p0(); virtual void p1(); virtual void p2();
    virtual void p3(); virtual void p4(); virtual void p5();
    virtual void p6(); virtual void p7(); virtual void p8();
    virtual void p9(); virtual void pA(); virtual void pB();
    virtual void vf30(int a, float b, int c, int d, int e, int f);
};
struct hkSimpleConstraintContactMgr {
    char pad[0x14];
    Inner_acb070 m_14;
    void vf0E(int a, float b, int c, int d, int e, int f);
};

// FUNCTION: 00acb070
void hkSimpleConstraintContactMgr::vf0E(int a, float b, int c, int d, int e, int f)
{
    m_14.vf30(a, b, c, d, e, f);
}
