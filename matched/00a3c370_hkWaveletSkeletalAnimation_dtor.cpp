// STATUS: 42.1% m_ptr/m_size not hoisted into ebx/edi across TlsGetValue
// FLAGS: /O2 /Gy

typedef unsigned int DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int tag);
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkWaveletSkeletalAnimation : public hkBaseObject {
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    char m_pad08[76];
    void* m_ptr;
    int m_size;

    virtual ~hkWaveletSkeletalAnimation();
};

// FUNCTION: 00a3c370
hkWaveletSkeletalAnimation::~hkWaveletSkeletalAnimation() {
    if (m_memSizeAndFlags != 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        mem->deallocateChunk(m_ptr, m_size, 0x36);
    }
}
