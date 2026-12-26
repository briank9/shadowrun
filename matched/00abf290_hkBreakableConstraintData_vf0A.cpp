// STATUS: pending
// DOES: [Physics] Tells the solver how much data the constraint needs: that of the wrapped constraint, with its own bridge atom.
// NAME: hkBreakableConstraintData_getConstraintInfo
// FUNCTION: 00abf290
struct Inner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(void* out);
};
struct Out {
    int pad[4];
    void* m_10;
    int m_14;
};
struct hkBreakableConstraintData {
    int pad0[3];
    int m_0c;
    int pad10[2];
    Inner* m_18;
    void vf0A(Out* out);
};
void hkBreakableConstraintData::vf0A(Out* out) {
    m_18->va(out);
    out->m_10 = &m_0c;
    out->m_14 = 0xc;
}
