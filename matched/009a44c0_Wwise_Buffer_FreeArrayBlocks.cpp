// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a44c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the curves of a connection between game values and a sound object.
// NAME: Wwise::RTPCSubscription_Term

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_poolId;

struct Block {
    int f0;
    int f4;
    void* pData;
    int fc;
    int f10;
};

struct Owner {
    int pad[4];
    unsigned int m_uReserved;
    Block* m_pItems;
    Block* m_pEnd;

    void FreeAll();
};

void Owner::FreeAll() {
    for (Block* it = m_pItems; it != m_pEnd; ++it) {
        if (it->pData) {
            AK::MemoryMgr::Free(g_poolId, it->pData);
            it->pData = 0;
        }
        it->fc = 0;
        it->f10 = 0;
    }
    if (m_pItems) {
        m_pEnd = m_pItems;
        AK::MemoryMgr::Free(g_poolId, m_pItems);
        m_pItems = 0;
        m_pEnd = 0;
        m_uReserved = 0;
    }
}
