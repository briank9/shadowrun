// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d9150
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives a piece of memory back to its memory pool.
// NAME: Wwise::MemoryMgr_Free

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

struct BlockHeader {
    int iNumBlocks;
    int pad4;
};

struct MemPool {
    unsigned int uTotalBlocks;
    int uUsedBlocks;
    unsigned int uBlockSize;
    int pad0c;
    char* pcMemAddress;
    int pad14;
    BlockHeader* pHeaders;
    BlockHeader* pFirstFree;
    int pad20;
    char cs[0x1c];
    unsigned int uNumFrees;
    int pad44[3];
};

extern MemPool* g_pPools;

namespace AK {
namespace MemoryMgr {
    int Free(int in_PoolId, void* in_pvMemAddress) {
        MemPool* pPool = &g_pPools[in_PoolId];
        EnterCriticalSection(pPool->cs);
        unsigned int idx = ((unsigned int)in_pvMemAddress - (unsigned int)pPool->pcMemAddress) / pPool->uBlockSize;
        BlockHeader* pHdr = &pPool->pHeaders[idx];
        if (!pHdr) {
            LeaveCriticalSection(pPool->cs);
            return 2;
        }
        if (pPool->pFirstFree == pHdr + pHdr->iNumBlocks) {
            pPool->pFirstFree = pHdr;
        }
        pHdr->iNumBlocks = -pHdr->iNumBlocks;
        pPool->uUsedBlocks += pHdr->iNumBlocks;
        ++pPool->uNumFrees;
        LeaveCriticalSection(pPool->cs);
        return 1;
    }
}
}
