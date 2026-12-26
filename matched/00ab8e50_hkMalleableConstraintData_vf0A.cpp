// STATUS: MATCH
// DOES: [Physics] Tells the solver how much data the constraint needs: that of the wrapped constraint, with its own bridge atom.
// NAME: hkMalleableConstraintData_getConstraintInfo
// FUNCTION: 00ab8e50
struct Info_ab8e50 {
    char pad[0x10];
    void* f10;
    int f14;
};
struct Child_ab8e50 {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09();
    virtual void vf0A(Info_ab8e50* p);
};
struct hkMalleableConstraintData {
    char pad[0x0c];
    Child_ab8e50* m_c;
    char m_10[4];
    void vf0A(Info_ab8e50* p);
};
void hkMalleableConstraintData::vf0A(Info_ab8e50* p) {
    m_c->vf0A(p);
    p->f10 = m_10;
    p->f14 = 0xc;
}
