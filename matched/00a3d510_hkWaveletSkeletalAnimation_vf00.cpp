// FUNCTION: 0x00a3d510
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

struct hkWaveletSkeletalAnimation : public hkBaseObject {
    char m_pad[0x4c];
    void* m_data;
    int m_size;
    virtual ~hkWaveletSkeletalAnimation();
    static void operator delete(void* p, unsigned int) {
        hkBaseObject* obj = (hkBaseObject*)p;
        hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
        mem->deallocateChunk(p, obj->m_memSizeAndFlags, 0x36);
    }
};

hkWaveletSkeletalAnimation::~hkWaveletSkeletalAnimation() {
    if (m_memSizeAndFlags != 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
        mem->deallocateChunk(m_data, m_size, 0x36);
    }
}
