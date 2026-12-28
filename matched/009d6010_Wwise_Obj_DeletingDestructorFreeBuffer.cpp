// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a source for ADPCM data in memory, with its buffer, and frees its memory if asked to.
// NAME: Wwise::SourceADPCM_DeletingDestructor
namespace AK {
namespace MemoryMgr {
int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}
extern long g_poolId;
void __cdecl AkDelete(void* p, unsigned int size);

struct Sub {
    char pad[0x20];
    ~Sub();
};

struct Base {
    virtual ~Base();
    char pad_4[0x38];
};

struct Derived : Base {
    Sub m_sub;
    void* m_pBuf;
    static void operator delete(void* p, unsigned int size) { AkDelete(p, size); }
    virtual ~Derived();
};

// FUNCTION: 009d6010
Derived::~Derived() {
    if (m_pBuf) {
        AK::MemoryMgr::Free(g_poolId, m_pBuf);
        m_pBuf = 0;
    }
}
