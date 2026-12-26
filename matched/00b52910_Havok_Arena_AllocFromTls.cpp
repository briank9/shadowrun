// STATUS: MATCH 100.0% (97/97b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00b52910
// FLAGS: /O2 /Gy
// DOES: [Containers] Constructor of a working array of bytes in the stack memory of the thread.
// NAME: hkLocalArray_ctorBytes_00b52910
extern "C" {
    unsigned long g_tls_b52910;
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
}
struct Mem_b52910 {
    char pad0[0x1c];
    unsigned int m_cur;
    int m_24;
    int m_28;
    unsigned int m_end;
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4();
    virtual void* allocOverflow(unsigned int size);
};
struct Arena_b52910 {
    void* m_data;
    int m_size;
    unsigned int m_capAndFlags;
    void* m_orig;
    Arena_b52910(unsigned int n);
};
Arena_b52910::Arena_b52910(unsigned int n) {
    m_data = 0;
    m_size = 0;
    m_capAndFlags = 0x80000000;
    Mem_b52910* m = (Mem_b52910*)TlsGetValue(g_tls_b52910);
    unsigned int aligned = (n + 0x10) & ~0xfU;
    unsigned int cur = m->m_cur;
    unsigned int next = cur + aligned;
    void* ptr;
    if (next <= m->m_end) {
        m->m_cur = next;
        ptr = (void*)cur;
    } else {
        ptr = m->allocOverflow(aligned);
    }
    m_data = ptr;
    m_orig = ptr;
    m_capAndFlags = n | 0x80000000;
}
