// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys the record of loaded physics data and gives its world settings and systems back.
// NAME: hkPhysicsData_dtor
extern "C" unsigned long g_tlsIndex;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkMem {
    void deallocateChunk(void* p, int nbytes, int tag);
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            if (--m_referenceCount == 0) {
                delete this;
            }
        }
    }
};

struct hkPhysicsData : hkBaseObject {
    int pad04;
    hkReferencedObject* m_worldCinfo;
    hkReferencedObject** m_systems;
    int m_numSystems;
    int m_capacityAndFlags;

    virtual ~hkPhysicsData();
};

// FUNCTION: 00b55b80
hkPhysicsData::~hkPhysicsData() {
    if (m_worldCinfo) {
        m_worldCinfo->removeReference();
    }
    for (int i = 0; i < m_numSystems; ++i) {
        m_systems[i]->removeReference();
    }
    if ((m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        hkMem* mem = (hkMem*)TlsGetValue(g_tlsIndex);
        mem->deallocateChunk(m_systems, cap * 4, 0x15);
    }
}
