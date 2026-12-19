// FUNCTION: 0x00a4bb40
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsSlot; // 0x195b754
extern "C" void* __cdecl fopen(const char* name, const char* mode);

struct hkMemory {
    void* allocateChunk(int size, int memClass); // 0xa49c70
};

struct hkBaseObject {
    virtual ~hkBaseObject();
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};

struct hkStreamReader : hkReferencedObject {
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual const char* isOk(const char** out); // 0x14
};

struct hkStdioStreamReader : hkStreamReader {
    int m_handle;
    void* m_fp;
    bool m_isOk;
    hkStdioStreamReader(const char* filename) {
        m_memSizeAndFlags = 0x14;
        m_referenceCount = 1;
        m_handle = -1;
        m_isOk = true;
        m_fp = fopen(filename, "rb");
        m_isOk = (m_fp != 0);
    }
};

struct hkBufferedStreamReader : hkStreamReader {
    hkBufferedStreamReader(hkStreamReader* r, int bufSize); // 0xa4f8c0
};

struct hkDefaultStreambufFactory {
    hkStreamReader* openReader(const char* name);
};

hkStreamReader* hkDefaultStreambufFactory::openReader(const char* name) {
    hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
    void* p = mem->allocateChunk(0x14, 0x18);
    hkStdioStreamReader* r = (hkStdioStreamReader*)p;
    r->m_memSizeAndFlags = 0x14;
    r->m_referenceCount = 1;
    r->m_handle = -1;
    r->m_isOk = true;
    r->m_fp = fopen(name, "rb");
    r->m_isOk = (r->m_fp != 0);
    const char* ok = r->isOk(&name);
    if (*ok != 0) {
        return r;
    }
    mem = (hkMemory*)TlsGetValue(g_tlsSlot);
    void* bp = mem->allocateChunk(0x24, 0x18);
    hkBufferedStreamReader* br = (hkBufferedStreamReader*)bp;
    br->m_memSizeAndFlags = 0x24;
    // placement ctor call
    br->hkBufferedStreamReader::hkBufferedStreamReader(r, 0x1000);
    if (r->m_memSizeAndFlags != 0) {
        r->m_referenceCount -= 1;
        if (r->m_referenceCount == 0) {
            delete r;
        }
    }
    return br;
}
