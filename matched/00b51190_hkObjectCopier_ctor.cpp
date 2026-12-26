// STATUS: pending
// DOES: [Reflection] Constructor of the object that copies objects from one memory layout to another; notes whether bytes must be swapped.
// NAME: hkObjectCopier_ctor
// FUNCTION: 00b51190
extern void* g_vft;
struct hkObjectCopier {
    void* vptr;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int m_08;
    int m_0c;
    int m_10;
    bool m_14;
    hkObjectCopier(const int& a, const int& b, int c);
};
hkObjectCopier::hkObjectCopier(const int& a, const int& b, int c) {
    m_referenceCount = 1;
    vptr = &g_vft;
    m_08 = a;
    m_0c = b;
    m_10 = c;
    m_14 = (((const char*)&m_08)[1] != ((const char*)&m_0c)[1]);
}
