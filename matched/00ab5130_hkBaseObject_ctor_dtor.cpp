// STATUS: MATCH
// FUNCTION: 0x00ab5130
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Destroys the data of a powered chain and gives all motors back.
// NAME: hkPoweredChainData_dtor

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;

struct hkMemory {
    void deallocateChunk(void* p, int size, int memClass);
};

static __forceinline hkMemory* hkThreadMemory_getInstance() {
    return (hkMemory*)TlsGetValue(g_tlsSlot);
}

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags; // +0x04
    signed short m_referenceCount;    // +0x06

    void removeReference() const {
        if (m_memSizeAndFlags != 0) {
            signed short* p = const_cast<signed short*>(&m_referenceCount);
            if (--(*p) == 0) {
                delete this;
            }
        }
    }
};

struct Info {
    char pad[0x40];
    hkReferencedObject* motors[3]; // +0x40, +0x44, +0x48
    char pad2[0x4];                // total 0x50
};

struct hkArrayInfo {
    Info* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArrayInfo() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory_getInstance()->deallocateChunk(m_data, cap * 0x50, 0x15);
        }
    }
};

struct hkPoweredChainData : hkReferencedObject {
    char pad_08[0x10];
    hkArrayInfo m_infos; // +0x18

    virtual ~hkPoweredChainData();
};

// FUNCTION: 0x00ab5130
hkPoweredChainData::~hkPoweredChainData() {
    for (int i = 0; i < m_infos.m_size; ++i) {
        for (int j = 0; j < 3; ++j) {
            if (m_infos.m_data[i].motors[j] != 0) {
                m_infos.m_data[i].motors[j]->removeReference();
            }
        }
    }
}
