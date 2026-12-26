// FUNCTION: 0x00abc120
// STATUS: MATCH (100.0%)
// DOES: [Physics] Destroys a freely built constraint and gives its motors back.
// NAME: hkGenericConstraintData_dtor
extern void* g_baseVtbl;
extern void* g_derivedVtbl;
struct hkRefObj {
    virtual void scalar_dtor(int flags);
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
struct Member {
    ~Member();
};
struct hkGenericConstraintData {
    void* m_vtbl;
    char pad4[0x14];
    Member m_mem;
    char pad_after_mem[0x30];
    hkRefObj** m_data;
    int m_size;
    void dtor();
};
void hkGenericConstraintData::dtor() {
    m_vtbl = &g_derivedVtbl;
    for (int i = 0; i < m_size; i++) {
        hkRefObj* p = m_data[i];
        if (p->m_memSizeAndFlags != 0) {
            p->m_referenceCount--;
            if (p->m_referenceCount == 0) {
                p->scalar_dtor(1);
            }
        }
    }
    m_mem.~Member();
    m_vtbl = &g_baseVtbl;
}
