// STATUS: 58.4% (274/274B; ebx/edi reg swap + pointer-diff copy-loop induction + relocs, /O2 /Gy)
// FUNCTION: 0x00a6b6e0
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIndex;

struct hkMemory {
    void* allocateChunk(int numBytes, int cls);
    void deallocateChunk(void* p, int numBytes, int cls);
};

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

    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}

    __forceinline hkArray& operator=(const hkArray& other) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        if (cap < other.m_size) {
            if ((m_capacityAndFlags & 0x80000000) == 0) {
                hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
                mem->deallocateChunk(m_data, cap * sizeof(T), 0x15);
            }
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
            m_data = (T*)mem->allocateChunk(other.m_size * sizeof(T), 0x15);
            m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | other.m_size;
        }
        int n = other.m_size;
        m_size = n;
        T* dst = m_data;
        const T* src = other.m_data;
        if (n > 0) {
            do {
                *dst++ = *src++;
                --n;
            } while (n != 0);
        }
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
