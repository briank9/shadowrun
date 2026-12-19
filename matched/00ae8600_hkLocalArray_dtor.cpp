// STATUS: 69.5% missing and esi, 0x3fffffff before shl
// FLAGS: /O2 /Gy

typedef unsigned int DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void deallocateStack(void* p);
    void deallocateChunk(void* p, int nbytes, int tag);
    char m_pad04[0x1c];
    void* m_cur;
    char m_pad24[4];
    void* m_last;
};

struct hkLocalArr_00ae8600 {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    void* m_initialBuf;

    ~hkLocalArr_00ae8600();
};

// FUNCTION: 00ae8600
hkLocalArr_00ae8600::~hkLocalArr_00ae8600() {
    void* p = m_initialBuf;
    hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
    mem->m_cur = p;
    if (p == mem->m_last) {
        mem->deallocateStack(p);
    }
    int cap = m_capacityAndFlags;
    if ((cap & 0x80000000) == 0) {
        hkMemory* mem2 = (hkMemory*)TlsGetValue(g_tlsIndex);
        mem2->deallocateChunk(m_data, (cap & 0x3fffffff) << 4, 0x15);
    }
}
