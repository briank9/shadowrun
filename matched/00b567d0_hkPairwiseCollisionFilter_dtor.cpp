// STATUS: MATCH (multiple-inheritance inline virtual dtors + hkArray dtor js check, /O2 /Gy)
// FUNCTION: 0x00b567d0
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys the filter with a list of pairs and stops listening to their bodies.
// NAME: hkPairwiseCollisionFilter_dtor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIndex;

struct hkMemory {
    void deallocateChunk(void* p, int numBytes, int cls);
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : public hkBaseObject {
    short m_memSizeAndFlags;
    short m_referenceCount;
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

struct hkEntityListener {
    virtual ~hkEntityListener() {}
};

struct hkCollisionFilter : public hkReferencedObject,
                           public hkCollidableCollidableFilter,
                           public hkShapeCollectionFilter,
                           public hkRayShapeCollectionFilter,
                           public hkRayCollidableFilter {
    int pad_18[6];
};

struct hkEntity {
    char pad_00[0x1e0];
    hkEntityListener** m_listeners;
    unsigned short m_numListeners;

    void removeEntityListener(hkEntityListener* l);
};

struct EntityPair {
    hkEntity* m_a;
    hkEntity* m_b;
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
            mem->deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
};

struct hkPairwiseCollisionFilter : public hkCollisionFilter, public hkEntityListener {
    hkArray<EntityPair> m_pairs;

    virtual ~hkPairwiseCollisionFilter();
};

static inline void removeListener(hkEntity* e, hkEntityListener* l) {
    int n = (int)e->m_numListeners;
    int idx = -1;
    for (int i = 0; i < n; ++i) {
        if (e->m_listeners[i] == l) {
            idx = i;
            break;
        }
    }
    if (idx >= 0) {
        e->removeEntityListener(l);
    }
}

hkPairwiseCollisionFilter::~hkPairwiseCollisionFilter() {
    for (int i = 0; i < m_pairs.m_size; ++i) {
        removeListener(m_pairs.m_data[i].m_a, this);
        removeListener(m_pairs.m_data[i].m_b, this);
    }
}
