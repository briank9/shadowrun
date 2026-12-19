// STATUS: 32.3% scalar deleting dtor diff
// FLAGS: /O2 /Gy

typedef unsigned int DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void freeBlock(void* p, unsigned int size, int tag);
    void freeHeap(void* p);
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    static void operator delete(void* p) {
        hkReferencedObject* obj = (hkReferencedObject*)p;
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        mem->freeBlock(obj, obj->m_memSizeAndFlags, 0x18);
    }
};

struct hkMemoryStreamReader : hkReferencedObject {
    void* m_buf;
    char m_pad0c[0x0c];
    int m_mode;

    virtual ~hkMemoryStreamReader();
};

// FUNCTION: 00a4f050
hkMemoryStreamReader::~hkMemoryStreamReader() {
    if (m_mode == 0 || m_mode == 1) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        mem->freeHeap(m_buf);
    }
}
