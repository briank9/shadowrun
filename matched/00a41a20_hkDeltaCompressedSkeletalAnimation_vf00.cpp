// FUNCTION: 0x00a41a20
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

struct hkDeltaCompressedSkeletalAnimation : public hkBaseObject {
    char m_pad[0x54];
    void* m_data;
    int m_size;
    virtual ~hkDeltaCompressedSkeletalAnimation();
    static void operator delete(void* p, unsigned int) {
        hkBaseObject* obj = (hkBaseObject*)p;
        hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
        mem->deallocateChunk(p, obj->m_memSizeAndFlags, 0x36);
    }
};

hkDeltaCompressedSkeletalAnimation::~hkDeltaCompressedSkeletalAnimation() {
    if (m_memSizeAndFlags != 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
        mem->deallocateChunk(m_data, m_size, 0x36);
    }
}
