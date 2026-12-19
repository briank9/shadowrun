// STATUS: 81.8% (edx vs eax on jmp)
// FUNCTION: 00acb060
struct Embedded {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
};
struct hkSimpleConstraintContactMgr {
    int pad0[5];
    Embedded m_14;
    void vf0D();
};
void hkSimpleConstraintContactMgr::vf0D() { m_14.vb(); }
