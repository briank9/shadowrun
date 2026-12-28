// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees four buffers of the object and the parameter blocks in its two lists, then the lists.
// NAME: Wwise::EnvironmentMgr_FreeEffects_009a6f60
// FUNCTION: 009a6f60

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long poolId, void* pMem);
}
}

extern long g_poolId_1106dd8;

struct BufItem {
    unsigned int m_id;
    void* m_pBuf;
};

struct BufArray {
    unsigned int m_uReserved; // +0x00
    BufItem* m_pBegin;        // +0x04
    BufItem* m_pEnd;          // +0x08

    void Term() {
        if (m_pBegin) {
            m_pEnd = m_pBegin;
            AK::MemoryMgr::Free(g_poolId_1106dd8, m_pBegin);
            m_pBegin = 0;
            m_pEnd = 0;
            m_uReserved = 0;
        }
    }
};

struct AudioBufMgr {
    char pad_0[0x2fc];
    void* m_p2fc;    // +0x2fc
    void* m_p300;    // +0x300
    void* m_p304;    // +0x304
    void* m_p308;    // +0x308
    BufArray m_arr1; // +0x30c (+0x310 begin, +0x314 end)
    BufArray m_arr2; // +0x318 (+0x31c begin, +0x320 end)

    void FreeBuffersAll();
};

void AudioBufMgr::FreeBuffersAll()
{
    if (m_p2fc) {
        AK::MemoryMgr::Free(g_poolId_1106dd8, m_p2fc);
        m_p2fc = 0;
    }
    if (m_p304) {
        AK::MemoryMgr::Free(g_poolId_1106dd8, m_p304);
        m_p304 = 0;
    }
    if (m_p308) {
        AK::MemoryMgr::Free(g_poolId_1106dd8, m_p308);
        m_p308 = 0;
    }
    if (m_p300) {
        AK::MemoryMgr::Free(g_poolId_1106dd8, m_p300);
        m_p300 = 0;
    }

    for (BufItem* p = m_arr1.m_pBegin; p != m_arr1.m_pEnd; ++p) {
        AK::MemoryMgr::Free(g_poolId_1106dd8, p->m_pBuf);
    }
    m_arr1.Term();

    for (BufItem* p = m_arr2.m_pBegin; p != m_arr2.m_pEnd; ++p) {
        AK::MemoryMgr::Free(g_poolId_1106dd8, p->m_pBuf);
    }
    m_arr2.Term();
}
