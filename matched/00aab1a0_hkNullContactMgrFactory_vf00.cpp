// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys a hkNullContactMgrFactory and frees its memory if asked to.
// NAME: hkNullContactMgrFactory_DeletingDestructor_00aab1a0

typedef unsigned int DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int tag);
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkNullContactMgrFactory {
    hkBaseObject m_base;
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    hkBaseObject m_sub08;

    void* scalarDtor(unsigned int flags);
};

// FUNCTION: 00aab1a0
void* hkNullContactMgrFactory::scalarDtor(unsigned int flags) {
    m_sub08.hkBaseObject::~hkBaseObject();
    m_base.hkBaseObject::~hkBaseObject();
    if (flags & 1) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        mem->deallocateChunk(this, m_memSizeAndFlags, 4);
    }
    return this;
}
