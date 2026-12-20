// FUNCTION: 0x00abda10
// FLAGS: /O1 /Gy /MD
// STATUS: 63.6%
extern void* g_baseVtbl;
extern void* g_derivedVtbl;
struct Entity {
    void removeRef();
};
struct hkRefObj {
    virtual void scalar_dtor(int flags);
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
struct hkConstraintInstance {
    void* m_vtbl;
    int pad4;
    int pad8;
    hkRefObj* m_data;
    int pad10;
    Entity* m_entA;
    Entity* m_entB;
    void dtor();
};
void hkConstraintInstance::dtor() {
    m_vtbl = &g_derivedVtbl;
    if (m_entA) m_entA->removeRef();
    if (m_entB) m_entB->removeRef();
    if (m_data && m_data->m_memSizeAndFlags != 0) {
        m_data->m_referenceCount--;
        if (m_data->m_referenceCount == 0) {
            m_data->scalar_dtor(1);
        }
    }
    m_vtbl = &g_baseVtbl;
}
