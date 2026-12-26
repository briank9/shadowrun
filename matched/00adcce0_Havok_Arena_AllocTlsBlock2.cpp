// FUNCTION: 0x00adcce0
// STATUS: MATCH (100.0%)
// DOES: [Containers] Constructor of a working array of 8-byte entries in the stack memory of the thread.
// NAME: hkLocalArray_ctor8B
extern unsigned int g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);

struct Pool {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4();
    virtual void* Alloc(unsigned int bytes);
    char pad4[0x1c];
    unsigned int m_cur;
    int pad24;
    int pad28;
    unsigned int m_end;
};

struct Arena {
    void* m_data;
    int m_size;
    unsigned int m_cap;
    void* m_raw;

    Arena* Init(unsigned int n);
};

Arena* Arena::Init(unsigned int n) {
    m_data = 0;
    m_size = 0;
    m_cap = 0x80000000u;
    Pool* pool = (Pool*)TlsGetValue(g_tls);
    unsigned int bytes = (n * 8 + 0x10) & ~0xfu;
    unsigned int cur = pool->m_cur;
    unsigned int next = cur + bytes;
    void* p;
    if (next <= pool->m_end) {
        pool->m_cur = next;
        p = (void*)cur;
    } else {
        p = pool->Alloc(bytes);
    }
    m_data = p;
    m_raw = p;
    m_cap = n | 0x80000000u;
    return this;
}
