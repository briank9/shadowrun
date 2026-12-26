// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Frees all buffers of the limiter and the effect itself.
// NAME: Wwise::PeakLimiter_Term
// FUNCTION: 00a12260

struct Allocator {
    virtual void v0();
    virtual void Free(void* p);
};

struct BufEntry {
    void* pBuf;
    int f04;
    int f08;
};

struct Plugin {
    virtual void v0();
    char pad04[0x24];
    void* m_p28;
    unsigned int m_uCount2c;
    int m_f30;
    void* m_p34;
    BufEntry* m_pArr38;

    __forceinline ~Plugin() {}
    int Term(Allocator* pAlloc);
};

int Plugin::Term(Allocator* pAlloc) {
    if (m_pArr38) {
        for (unsigned int i = 0; i < m_uCount2c; ++i) {
            if (m_pArr38[i].pBuf) {
                pAlloc->Free(m_pArr38[i].pBuf);
            }
        }
        pAlloc->Free(m_pArr38);
    }
    if (m_p34) {
        pAlloc->Free(m_p34);
    }
    if (m_p28) {
        pAlloc->Free(m_p28);
    }
    this->~Plugin();
    pAlloc->Free(this);
    return 1;
}
