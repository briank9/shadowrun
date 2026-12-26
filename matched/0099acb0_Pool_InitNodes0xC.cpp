// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Prepares a linked list of the sound engine: gets one block for the given number of nodes from a memory pool and strings them together as the reserve; returns 1, or a failure when there is no memory; used by Wwise_Pool_InitStandardPools.
// FUNCTION: 0x0099acb0

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
}
}

struct FreeNode {
    FreeNode* pNext;
    unsigned char pad[8];
};

struct FreeListPool {
    FreeNode* m_pFirst;
    FreeNode* m_pLast;
    FreeNode* m_pFree;
    unsigned int m_uCount;
    unsigned int m_uMaxItems;
    unsigned int m_uMinItems;
    FreeNode* m_pMem;
    long m_poolId;

    int Pool_InitNodes0xC(unsigned int in_uMinItems, unsigned int in_uMaxItems, long in_poolId);
};

int FreeListPool::Pool_InitNodes0xC(unsigned int in_uMinItems, unsigned int in_uMaxItems, long in_poolId) {
    int eResult = 1;
    m_poolId = in_poolId;
    m_uCount = 0;
    m_uMinItems = in_uMinItems;
    m_uMaxItems = in_uMaxItems;
    if (in_uMinItems > 0) {
        m_pMem = (FreeNode*)AK::MemoryMgr::Malloc(in_poolId, in_uMinItems * sizeof(FreeNode));
        if (m_pMem != 0) {
            m_pFree = m_pMem;
            FreeNode* p = m_pMem;
            for (unsigned int i = 0; i < m_uMinItems; ++i) {
                p->pNext = p + 1;
                p = p->pNext;
            }
            (p - 1)->pNext = 0;
        } else {
            m_uMinItems = 0;
            m_uMaxItems = 0;
            eResult = 2;
        }
    } else {
        m_pMem = 0;
        m_pFree = 0;
    }
    m_pFirst = 0;
    m_pLast = 0;
    return eResult;
}
