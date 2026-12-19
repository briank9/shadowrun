// FUNCTION: 0x00a84f10
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
typedef unsigned short WORD;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_hkMemoryTlsSlot;

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
    WORD m_memSizeAndFlags;
    WORD m_referenceCount;
};

struct hkHeightFieldAgent : public hkBaseObject {
    int m_f8;
    void* m_data;
    int m_size;
    int m_cap;
    virtual ~hkHeightFieldAgent();
    static void operator delete(void* p, unsigned int) {
        hkBaseObject* obj = (hkBaseObject*)p;
        hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
        mem->deallocateChunk(p, obj->m_memSizeAndFlags, 0x1d);
    }
};

hkHeightFieldAgent::~hkHeightFieldAgent() {
    if (m_cap >= 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
        mem->deallocateChunk(m_data, (m_cap & 0x3fffffff) * 2, 0x15);
    }
}
