// FUNCTION: 0x00ab7640
// STATUS: MATCH (100.0%)
// DOES: [Physics] Destroys a hkPointToPathConstraintData and frees its memory if asked to.
// NAME: hkPointToPathConstraintData_DeletingDestructor_00ab7640
struct Pool {
    void FreeBlock(void* p, int size, int tag);
};
extern unsigned int g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
extern void* g_baseVtbl;
extern void* g_derivedVtbl;
struct hkRefObj {
    virtual void scalar_dtor(int flags);
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
struct hkPointToPathConstraintData {
    void* m_vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int pad8[4];
    hkRefObj* m_obj;
    void* scalar_dtor(unsigned char flags);
};
void* hkPointToPathConstraintData::scalar_dtor(unsigned char flags) {
    m_vtbl = &g_derivedVtbl;
    hkRefObj* p = m_obj;
    if (p && p->m_memSizeAndFlags != 0) {
        p->m_referenceCount--;
        if (p->m_referenceCount == 0) {
            p->scalar_dtor(1);
        }
    }
    m_vtbl = &g_baseVtbl;
    if (flags & 1) {
        Pool* pool = (Pool*)TlsGetValue(g_tls);
        pool->FreeBlock(this, m_memSizeAndFlags, 0x2a);
    }
    return this;
}
