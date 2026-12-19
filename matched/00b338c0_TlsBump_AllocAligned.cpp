// STATUS: 50.0% bump alloc schedule diff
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
    virtual void* allocateStack(unsigned int nbytes);

    char m_pad04[0x1c];
    unsigned int m_cur;
    char m_pad24[8];
    unsigned int m_end;
};

struct hkLocalArr {
    void* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
    void* m_initialBuf;

    hkLocalArr(unsigned int n);
};

// FUNCTION: 00b338c0
hkLocalArr::hkLocalArr(unsigned int n)
    : m_data(0)
    , m_size(0)
    , m_capacityAndFlags(0x80000000)
{
    hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
    unsigned int sz = (n * 2 + 0x10) & 0xfffffff0;
    unsigned int next = mem->m_cur + sz;
    void* p;
    if (next <= mem->m_end) {
        p = (void*)mem->m_cur;
        mem->m_cur = next;
    } else {
        p = mem->allocateStack(sz);
    }
    m_data = p;
    m_initialBuf = p;
    m_capacityAndFlags = n | 0x80000000;
}
