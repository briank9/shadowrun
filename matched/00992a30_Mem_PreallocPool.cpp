// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives the queue of orders its first two blocks of 2048 bytes; returns 1, or 0x34 when the memory runs out.
// NAME: Wwise::OrderQueue_AllocBlocks
// FUNCTION: 0x00992a30

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_DefaultPoolId;

struct MemBlock {
    void* pData;
    unsigned int uUsed;
};

struct MemBlockArray {
    unsigned int m_ulReserved;
    MemBlock* m_pItems;
    MemBlock* m_pEnd;

    bool GrowArray(unsigned int in_uGrowBy);

    __forceinline MemBlock* AddLast() {
        unsigned int cItems = (unsigned int)(m_pEnd - m_pItems);
        if (cItems >= m_ulReserved) {
            if (!GrowArray(8) || cItems >= m_ulReserved) {
                return 0;
            }
        }
        MemBlock* pRet = m_pEnd++;
        return pRet;
    }

    int Mem_PreallocPool();
};

int MemBlockArray::Mem_PreallocPool() {
    for (unsigned int i = 0; i < 2; ++i) {
        void* pMem = AK::MemoryMgr::Malloc(g_DefaultPoolId, 0x800);
        if (!pMem) {
            return 0x34;
        }
        MemBlock* pBlock = AddLast();
        if (!pBlock) {
            AK::MemoryMgr::Free(g_DefaultPoolId, pMem);
            return 0x34;
        }
        pBlock->pData = pMem;
        pBlock->uUsed = 0;
    }
    return 1;
}
