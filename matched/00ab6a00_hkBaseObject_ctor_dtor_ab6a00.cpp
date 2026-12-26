// STATUS: MATCH
// DOES: [Physics] Destroys the constraint and gives the reference to its path back.
// NAME: hkPointToPathConstraintData_dtor
struct RefObj {
    virtual void dtor(int flags);
    short m_memSizeAndFlags;
    short m_referenceCount;
};
extern char g_vt_fe9434[];
extern char g_vt_f2011c[];
struct hkSingleShapeContainer {
    void* vt;
    char pad[0x14]; RefObj* m_path;
    void dtor();
};
// FUNCTION: 00ab6a00
void hkSingleShapeContainer::dtor() {
    RefObj* p = m_path; vt = g_vt_fe9434; if (p && p->m_memSizeAndFlags != 0) { --p->m_referenceCount; if (p->m_referenceCount == 0) p->dtor(1); } vt = g_vt_f2011c;
}
