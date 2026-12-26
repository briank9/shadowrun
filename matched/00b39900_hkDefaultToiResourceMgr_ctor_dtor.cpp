// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the usual manager for the memory used to solve exact hits: 0x20000 bytes.
// NAME: hkDefaultToiResourceMgr_ctor
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    virtual void vf00();
    hkReferencedObject() : m_referenceCount(1) {}
};
struct hkDefaultToiResourceMgr : hkReferencedObject {
    int m_size;
    hkDefaultToiResourceMgr();
};
// FUNCTION: 00b39900
hkDefaultToiResourceMgr::hkDefaultToiResourceMgr() : m_size(0x20000) {
}
