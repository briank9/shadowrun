// FUNCTION: 0x00a6b800 ??1hkCollisionFilterList@@UAE@XZ
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Destructor of the filter list: gives up all filters in it.
// NAME: hkCollisionFilterList_dtor
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsSlot; // 0x195b754

struct hkMemory {
    void deallocateChunk(void* p, int size, int memClass); // 0xa49ce0
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};

struct hkCollidableCollidableFilter {
    virtual void vf0();
    virtual ~hkCollidableCollidableFilter() {}
};
struct hkShapeCollectionFilter {
    virtual void vf0();
    virtual ~hkShapeCollectionFilter() {}
};
struct hkRayShapeCollectionFilter {
    virtual void vf0();
    virtual ~hkRayShapeCollectionFilter() {}
};
struct hkRayCollidableFilter {
    virtual void vf0();
    virtual ~hkRayCollidableFilter() {}
};

struct hkCollisionFilterList
    : hkReferencedObject
    , hkCollidableCollidableFilter
    , hkShapeCollectionFilter
    , hkRayShapeCollectionFilter
    , hkRayCollidableFilter {
    char m_pad[0x18];
    hkReferencedObject** m_data;
    int m_size;
    int m_cap;
    virtual ~hkCollisionFilterList();
};

hkCollisionFilterList::~hkCollisionFilterList() {
    for (int i = 0; i < m_size; ++i) {
        hkReferencedObject* obj = m_data[i];
        if (obj->m_memSizeAndFlags != 0) {
            obj->m_referenceCount -= 1;
            if (obj->m_referenceCount == 0) {
                delete obj;
            }
        }
    }
    if ((m_cap & 0x80000000) == 0) {
        int n = m_cap & 0x3fffffff;
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
        mem->deallocateChunk(m_data, n * 4, 0x15);
    }
}
