// STATUS: MATCH
// DOES: [Physics] Destroys a container for one shape and gives the reference to the shape back.
// NAME: hkSingleShapeContainer_dtor_00a56970
struct RefObj {
    virtual void dtor(int flags);
    short m_memSizeAndFlags;
    short m_referenceCount;
};
extern char g_vt_fcd0d4[];
extern char g_vt_fcd014[];
struct hkSingleShapeContainer {
    void* vt;
    RefObj* m_childShape;
    hkSingleShapeContainer* dtor(int flags);
};
// FUNCTION: 00a56970
hkSingleShapeContainer* hkSingleShapeContainer::dtor(int flags) {
    RefObj* c = m_childShape; vt = g_vt_fcd0d4; if (c->m_memSizeAndFlags != 0) { --c->m_referenceCount; if (c->m_referenceCount == 0) c->dtor(1); } vt = g_vt_fcd014; return this;
}
