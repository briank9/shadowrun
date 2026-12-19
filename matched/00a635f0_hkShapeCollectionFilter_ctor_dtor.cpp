// FUNCTION: 00a635f0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy

struct hkReferencedObject {
    void** vftable;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkCollidableCollidableFilter {
    void** vftable;
    hkCollidableCollidableFilter() { vftable = (void**)0x00f30afc; }
};

struct hkShapeCollectionFilter {
    void** vftable;
    hkShapeCollectionFilter() { vftable = (void**)0x00f30af0; }
};

struct hkRayShapeCollectionFilter {
    void** vftable;
    hkRayShapeCollectionFilter() { vftable = (void**)0x00f30b14; }
};

struct hkRayCollidableFilter {
    void** vftable;
    hkRayCollidableFilter() { vftable = (void**)0x00f30b08; }
};

struct hkGroupFilter : hkReferencedObject,
                       hkCollidableCollidableFilter,
                       hkShapeCollectionFilter,
                       hkRayShapeCollectionFilter,
                       hkRayCollidableFilter {
    int pad18[2];
    int m_20; // +0x20
    int pad24[3];
    int m_30; // +0x30
    unsigned int m_lookupTable[32]; // +0x34

    hkGroupFilter();
};

hkGroupFilter::hkGroupFilter() {
    hkReferencedObject::vftable = (void**)0x00f30b8c;
    hkCollidableCollidableFilter::vftable = (void**)0x00f30b80;
    hkShapeCollectionFilter::vftable = (void**)0x00f30b74;
    hkRayShapeCollectionFilter::vftable = (void**)0x00f30b68;
    hkRayCollidableFilter::vftable = (void**)0x00f30b5c;
    m_20 = 2;
    for (int i = 0; i < 32; ++i) {
        m_lookupTable[i] = 0xffffffff;
    }
    m_30 = 0;
}
