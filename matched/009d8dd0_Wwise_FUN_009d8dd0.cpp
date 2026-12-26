// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds the smallest run of free blocks that is large enough, joins neighbouring free runs on the way, and marks its blocks as used.
// NAME: AkBlockPool_FindBestFit_009d8dd0
// FUNCTION: 0x009d8dd0

struct BlockEntry {
    int nCount;
    int pad;
};

struct MemPool {
    unsigned int uTotalBlocks;
    unsigned int u04;
    unsigned int uBlockSize;
    unsigned int u0c;
    unsigned char* pMem;
    unsigned int u14;
    BlockEntry* pBlocks;
};

BlockEntry* __cdecl Wwise_FUN_009d8dd0(MemPool* in_pPool, int in_nBlocks, void** out_ppAddr) {
    BlockEntry* pCur = in_pPool->pBlocks;
    unsigned int uTotal = in_pPool->uTotalBlocks;
    unsigned int uBestDiff = (unsigned int)-1;
    BlockEntry* pBest = 0;
    BlockEntry* pEnd = pCur + uTotal;

    do {
        int n = pCur->nCount;
        if (n > 0) {
            BlockEntry* pNext = pCur + n;
            while (pNext < pEnd && pNext->nCount > 0) {
                int n2 = pNext->nCount;
                pNext->nCount = 0;
                pCur->nCount += n2;
                n += n2;
                pNext = pCur + n;
            }
            int diff = n - in_nBlocks;
            if (diff >= 0 && (unsigned int)diff < uBestDiff) {
                pBest = pCur;
                if (diff == 0) {
                    break;
                }
                uBestDiff = diff;
            }
        } else {
            n = -n;
        }
        pCur += n;
    } while (pCur < pEnd);

    if (pBest) {
        *out_ppAddr = in_pPool->pMem + (pBest - in_pPool->pBlocks) * in_pPool->uBlockSize;
        return pBest;
    }
    *out_ppAddr = 0;
    return 0;
}
