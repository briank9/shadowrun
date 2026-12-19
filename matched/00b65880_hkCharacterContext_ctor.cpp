// STATUS: pending
// FUNCTION: 00b65880
// FLAGS: /O2 /Gy /EHsc /MD
extern void* g_vft;
struct hkRefObj {
    void* vptr;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    void addRef() {
        if (m_memSizeAndFlags != 0) ++m_referenceCount;
    }
};
struct hkCharacterContext : hkRefObj {
    hkRefObj* m_08;
    int m_0c;
    hkCharacterContext(hkRefObj* a, int b);
};
hkCharacterContext::hkCharacterContext(hkRefObj* a, int b) {
    m_0c = b;
    m_referenceCount = 1;
    vptr = &g_vft;
    m_08 = a;
    a->addRef();
}
