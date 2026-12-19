// FUNCTION: 0x00a64d50
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsSlot; // 0x195b754

struct hkMemory {
    void deallocateChunk(void* p, int size, int tag); // 0xa49ce0
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    mutable short m_referenceCount;
    inline void removeReference() const {
        if (m_memSizeAndFlags != 0) {
            if (--m_referenceCount == 0) {
                delete this;
            }
        }
    }
};

struct hkShape : hkReferencedObject {
    int m_userData; // +0x08
    int m_type;     // +0x0c
};

struct hkShapeContainer {
    virtual ~hkShapeContainer() {}
};

struct hkSubpart {
    char m_pad[0x18];
    hkReferencedObject** m_shapes; // +0x18
    int m_numShapes;               // +0x1c
    char m_pad2[0x70 - 0x20];
};

struct hkExtendedMeshShape : hkShape, hkShapeContainer {
    char m_pad[0x34 - 0x14];
    void* m_a0; int m_a0_sz; int m_a0_cap; // +0x34, 0x38, 0x3c
    hkSubpart* m_subparts; int m_numSubparts; int m_subCap; // +0x40, 0x44, 0x48
    void* m_a2; int m_a2_sz; int m_a2_cap; // +0x4c, 0x50, 0x54
    ~hkExtendedMeshShape();
};

hkExtendedMeshShape::~hkExtendedMeshShape() {
    for (int i = 0; i < m_numSubparts; ++i) {
        hkSubpart* sp = &m_subparts[i];
        for (int j = 0; j < sp->m_numShapes; ++j) {
            sp->m_shapes[j]->removeReference();
        }
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
        mem->deallocateChunk(sp->m_shapes, sp->m_numShapes * 4, 0x25);
    }
    if ((m_a2_cap & 0x80000000) == 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
        mem->deallocateChunk(m_a2, (m_a2_cap & 0x3fffffff) * 2, 0x15);
    }
    if ((m_subCap & 0x80000000) == 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
        mem->deallocateChunk(m_subparts, (m_subCap & 0x3fffffff) * 0x70, 0x15);
    }
    if ((m_a0_cap & 0x80000000) == 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
        mem->deallocateChunk(m_a0, (m_a0_cap & 0x3fffffff) * 0x38, 0x15);
    }
}
