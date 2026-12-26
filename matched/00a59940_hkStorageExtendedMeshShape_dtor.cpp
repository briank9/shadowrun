// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys a large mesh shape with its own storage and releases the storage objects of all parts.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsMem;

struct MemMgr {
    void freeBlock(void* p, int bytes, int align);
};

inline void hkFree(void* p, int bytes) {
    MemMgr* mgr = (MemMgr*)TlsGetValue(g_tlsMem);
    mgr->freeBlock(p, bytes, 0x15);
}

struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    virtual ~hkReferencedObject();

    inline void removeReference() {
        if (m_memSizeAndFlags != 0) {
            if (--m_referenceCount == 0) {
                delete this;
            }
        }
    }
};

struct hkShape : hkReferencedObject {
    int pad08;
    int pad0c;
};

struct hkShapeContainer {
    virtual void v0();
};

struct MeshPart {
    char pad00[0x18];
    hkReferencedObject** m_items;
    int m_numItems;
    char pad20[0x50];
};

struct hkArrayBase {
    hkReferencedObject** m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArrayBase() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            MemMgr* mgr = (MemMgr*)TlsGetValue(g_tlsMem);
            mgr->freeBlock(m_data, cap * 4, 0x15);
        }
    }
};

struct hkStorageExtendedMeshShape : public hkShape, public hkShapeContainer {
    char pad14[0x2c];
    MeshPart* m_parts;
    int m_numParts;
    char pad48[0x18];
    hkArrayBase m_arr1;
    hkArrayBase m_arr2;

    ~hkStorageExtendedMeshShape();
};

// FUNCTION: 00a59940
hkStorageExtendedMeshShape::~hkStorageExtendedMeshShape() {
    for (int i = 0; i < m_arr1.m_size; ++i) {
        m_arr1.m_data[i]->removeReference();
    }
    for (int i = 0; i < m_numParts; ++i) {
        MeshPart* p = &m_parts[i];
        for (int j = 0; j < p->m_numItems; ++j) {
            p->m_items[j]->removeReference();
        }
    }
    m_numParts = 0;
    for (int i = 0; i < m_arr2.m_size; ++i) {
        m_arr2.m_data[i]->removeReference();
    }
}
