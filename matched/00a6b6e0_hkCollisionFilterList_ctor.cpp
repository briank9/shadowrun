// STATUS: MATCH
// FUNCTION: 0x00a6b6e0
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a collision filter that holds a list of other filters.
// NAME: hkCollisionFilterList_ctor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIndex;

struct hkMemory {
    void* allocateChunk(int numBytes, int cls);
    void deallocateChunk(void* p, int numBytes, int cls);
};

__forceinline hkMemory& inst() { return *(hkMemory*)TlsGetValue(g_tlsIndex); }
struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : public hkBaseObject {
    short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkCollidableCollidableFilter {
    virtual ~hkCollidableCollidableFilter() {}
};

struct hkShapeCollectionFilter {
    virtual ~hkShapeCollectionFilter() {}
};

struct hkRayShapeCollectionFilter {
    virtual ~hkRayShapeCollectionFilter() {}
};

struct hkRayCollidableFilter {
    virtual ~hkRayCollidableFilter() {}
};

struct hkCollisionFilter : public hkReferencedObject,
                           public hkCollidableCollidableFilter,
                           public hkShapeCollectionFilter,
                           public hkRayShapeCollectionFilter,
                           public hkRayCollidableFilter {
    int pad_18[2];
    int m_type;
    int pad_24[3];
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    static __forceinline void copy(T* d, const T* s, int n) { for (int i = 0; i < n; ++i) d[i] = s[i]; }
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}

    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void releaseMemory() { if ((m_capacityAndFlags & 0x80000000) == 0) { int c = getCapacity(); hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex); mem->deallocateChunk(m_data, c * sizeof(T), 0x15); } }
    __forceinline hkArray& operator=(const hkArray& a) {
        if (getCapacity() < a.m_size) {
            releaseMemory();
            m_data = static_cast<T*>(inst().allocateChunk(a.m_size * sizeof(T), 0x15));
            m_capacityAndFlags = a.m_size | (m_capacityAndFlags & 0x40000000);
        }
        m_size = a.m_size;
        copy(m_data, a.m_data, m_size);
        return *this;
    }
};

struct hkCollisionFilterList : public hkCollisionFilter {
    hkArray<hkCollisionFilter*> m_filters;

    hkCollisionFilterList(const hkArray<hkCollisionFilter*>& filters);
};

hkCollisionFilterList::hkCollisionFilterList(const hkArray<hkCollisionFilter*>& filters) {
    m_type = 3;
    m_filters = filters;
    for (int i = 0; i < m_filters.m_size; ++i) {
        hkCollisionFilter* f = m_filters.m_data[i];
        if (f->m_memSizeAndFlags != 0) {
            f->m_referenceCount++;
        }
    }
}
