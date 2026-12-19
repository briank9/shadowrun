// STATUS: MATCH
// FLAGS: /O2 /Gy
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
