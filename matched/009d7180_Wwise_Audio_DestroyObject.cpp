// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a source with a buffer: frees the buffer, then the base part.
// NAME: Wwise::SourceADPCM_dtor
namespace AK {
namespace MemoryMgr {
int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}
extern long g_poolId;

struct Sub {
    char pad[0x20];
    ~Sub();
};

struct Base {
    virtual void v0();
    char pad_4[0x20];
    int m_f24;
    char pad_28[0x30];
    void Cleanup();
    ~Base() {
        if (m_f24) Cleanup();
        TermBase();
    }
    void TermBase();
};

struct Derived : Base {
    Sub m_sub;
    void* m_pBuf;
    ~Derived();
};

// FUNCTION: 009d7180
Derived::~Derived() {
    if (m_pBuf) {
        AK::MemoryMgr::Free(g_poolId, m_pBuf);
        m_pBuf = 0;
    }
}
