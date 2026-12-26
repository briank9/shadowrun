// FUNCTION: 00a635f0
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the group filter: at first every layer may collide with every other layer.
// NAME: hkGroupFilter_ctor

extern char g_00f30af0[];
extern char g_00f30afc[];
extern char g_00f30b08[];
extern char g_00f30b14[];
extern char g_00f30b5c[];
extern char g_00f30b68[];
extern char g_00f30b74[];
extern char g_00f30b80[];
extern char g_00f30b8c[];
struct hkReferencedObject {
    void** vftable;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkCollidableCollidableFilter {
    void** vftable;
    hkCollidableCollidableFilter() { vftable = (void**)g_00f30afc; }
};

struct hkShapeCollectionFilter {
    void** vftable;
    hkShapeCollectionFilter() { vftable = (void**)g_00f30af0; }
};

struct hkRayShapeCollectionFilter {
    void** vftable;
    hkRayShapeCollectionFilter() { vftable = (void**)g_00f30b14; }
};

struct hkRayCollidableFilter {
    void** vftable;
    hkRayCollidableFilter() { vftable = (void**)g_00f30b08; }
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
    hkReferencedObject::vftable = (void**)g_00f30b8c;
    hkCollidableCollidableFilter::vftable = (void**)g_00f30b80;
    hkShapeCollectionFilter::vftable = (void**)g_00f30b74;
    hkRayShapeCollectionFilter::vftable = (void**)g_00f30b68;
    hkRayCollidableFilter::vftable = (void**)g_00f30b5c;
    m_20 = 2;
    for (int i = 0; i < 32; ++i) {
        m_lookupTable[i] = 0xffffffff;
    }
    m_30 = 0;
}
