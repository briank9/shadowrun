// STATUS: MATCH
// FUNCTION: 00abe190
// NAME: hkConstraintChainInstance::ctor_dtor
// SIZE: 125
// COMPILER: RTM
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Destroys a chain and gives the references to its bodies and its action back.

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls_0195b754;

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int memoryType);
};

struct hkReferencedObject {
    virtual ~hkReferencedObject() {}
    unsigned short m_memSizeAndFlags;
    signed short m_referenceCount;
};

struct hkEntity {
    void removeRef();
};

struct hkConstraintInstance {
    virtual ~hkConstraintInstance();
    char pad[0x28];
};

struct hkConstraintChainInstance : hkConstraintInstance {
    hkEntity** m_data;          // 0x2c
    int m_size;                 // 0x30
    int m_capacityAndFlags;     // 0x34
    hkReferencedObject* m_ref;  // 0x38
    virtual ~hkConstraintChainInstance();
};

hkConstraintChainInstance::~hkConstraintChainInstance() {
    for (int i = 0; i < m_size; i++) {
        m_data[i]->removeRef();
    }
    hkReferencedObject* r = m_ref;
    if (r->m_memSizeAndFlags != 0) {
        r->m_referenceCount--;
        if (r->m_referenceCount == 0) {
            delete r;
        }
    }
    if ((m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls_0195b754);
        mem->deallocateChunk(m_data, cap * 4, 0x15);
    }
}
