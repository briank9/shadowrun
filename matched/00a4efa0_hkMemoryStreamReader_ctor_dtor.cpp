// FUNCTION: 0x00a4efa0
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Core] Creates a reader for a piece of memory; kind 0 makes a copy of the data, the others use it in place.
// NAME: hkMemoryStreamReader_ctor
typedef unsigned long DWORD;
typedef unsigned short WORD;
typedef unsigned int size_t;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_hkMemoryTlsSlot;
extern "C" void* __cdecl hk_memcpy(void* dst, const void* src, size_t n);

struct hkMemory {
    void* allocTagged(size_t nbytes, int tag);
};

struct hkReferencedObject {
    virtual void dtor();
    WORD m_memSizeAndFlags;
    WORD m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkMemoryStreamReader : public hkReferencedObject {
    void* m_buf;
    int m_pos;
    size_t m_size;
    int m_markPos;
    int m_memType;

    hkMemoryStreamReader(const void* data, size_t size, int memType);
};

hkMemoryStreamReader::hkMemoryStreamReader(const void* data, size_t size, int memType)
    : m_pos(0)
    , m_size(size)
    , m_markPos(-1)
    , m_memType(memType)
{
    if (memType == 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
        void* dst = mem->allocTagged(size, 0x18);
        m_buf = dst;
        hk_memcpy(dst, data, size);
    } else {
        m_buf = (void*)data;
    }
}
