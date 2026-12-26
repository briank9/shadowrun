// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d9300
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Writes the sizes of the blocks of a memory pool into a list, negative for used ones; returns 3 when the list is too short.
// NAME: Wwise::MemoryMgr_GetBlockSizes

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

struct BlockInfo {
    int iNumBlocks;
    int pad4;
};

int Wwise_FUN_009d9300(int in_PoolId, unsigned int* io_puCount, BlockInfo* out_pInfo) {
    unsigned int count = 0;
    MemPool* pPool = &g_pPools[in_PoolId];
    EnterCriticalSection(pPool->cs);
    BlockHeader* pHdr = pPool->pHeaders;
    unsigned int uTotal = pPool->uTotalBlocks;
    BlockInfo* pOut = out_pInfo;
    unsigned int uBlock = 0;
    while (uBlock < uTotal) {
        if (count >= *io_puCount) {
            break;
        }
        pOut->iNumBlocks = pHdr->iNumBlocks;
        int n = pHdr->iNumBlocks;
        ++count;
        ++pOut;
        if (n < 0) {
            n = -n;
        }
        uBlock += n;
        pHdr += n;
    }
    int res;
    if (uBlock < uTotal) {
        res = 3;
    } else {
        res = 1;
    }
    *io_puCount = count;
    LeaveCriticalSection(pPool->cs);
    return res;
}
