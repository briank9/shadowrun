// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Shuts the bank loader down: ends its thread, frees its lists, the loaded banks, the buffer and the bank names.
// NAME: Wwise::BankMgr_Term
namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}

namespace Wwise {

extern long g_poolId;

struct Sub1C {
    void Cleanup1C();
};

struct Sub48 {
    char pad[4];
};

struct SubB8 {
    void CleanupB8();
};

struct SubE0 {
    void CleanupE0();
};

struct PoolDestroy {
    char pad0[0x1c];
    Sub1C m_sub1c;
    char pad1d[0x2b];
    Sub48 m_sub48;
    char pad4c[0x6c];
    SubB8 m_subb8;
    char padb9[0x27];
    SubE0 m_sube0;
    char pade1[0x1f];
    void* m_p100;
    void* m_p104;
    void* m_p108;

    void HelperA();
    void HelperB();
    void HelperC(Sub48* p);
    int Pool_DestroyAndFree();
};

// FUNCTION: 00999b30
int PoolDestroy::Pool_DestroyAndFree() {
    HelperA();
    m_sube0.CleanupE0();
    HelperB();
    if (m_p104 != 0) {
        m_p108 = m_p104;
        AK::MemoryMgr::Free(g_poolId, m_p104);
        m_p104 = 0;
        m_p108 = 0;
        m_p100 = 0;
    }
    m_sub1c.Cleanup1C();
    HelperC(&m_sub48);
    m_subb8.CleanupB8();
    return 1;
}

} // namespace Wwise
