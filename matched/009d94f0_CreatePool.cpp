// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a memory pool of a given size and block size, in given memory or in memory of its own; returns its number, or -1.
// NAME: AK_MemoryMgr_CreatePool
// FUNCTION: 0x009d94f0

#include <stddef.h>
#include <string.h>

#pragma function(memset)

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

enum AkBlockAlloc {
    AkBlockAlloc_0 = 0,
    AkBlockAlloc_1 = 1,
    AkBlockAlloc_2 = 2
};

struct AkMemPool {
    unsigned long ulNumBlocks;
    unsigned long ulAllocs;
    unsigned long ulBlockSize;
    char* pcAllocAddress;
    char* pcMemAddress;
    bool bAllocated;
    unsigned char pad15[3];
    void* pFirstFree;
    void* pListBase;
    AkBlockAlloc eAttributes;
    unsigned char csLock[24];
    unsigned char pad3c[0x14];
};

extern long g_iMaxNumPools;
extern long g_iNumPools;
extern AkMemPool* g_pMemPools;

extern void* AK_VirtualAlloc(void* pAddr, unsigned long uSize, unsigned long uType, unsigned long uProt);
extern void* AK_Malloc(unsigned long uSize);

namespace AK {
namespace MemoryMgr {

long CreatePool(
    void* in_pMemAddress,
    unsigned long in_uMemSize,
    unsigned long in_uBlockSize,
    AkBlockAlloc in_eAttributes,
    unsigned long in_uBlockAlign)
{
    if (in_eAttributes == AkBlockAlloc_0) {
        if (in_pMemAddress == NULL) {
            return -1;
        }
    }
    if (in_eAttributes != AkBlockAlloc_1 && in_eAttributes != AkBlockAlloc_2) {
        return -1;
    }

    if (g_iNumPools >= g_iMaxNumPools) {
        return -1;
    }

    AkMemPool* pMemPool = g_pMemPools;
    long lPoolId;
    for (lPoolId = 0; lPoolId < g_iMaxNumPools; ++lPoolId) {
        EnterCriticalSection(pMemPool->csLock);
        if (pMemPool->ulNumBlocks == 0) {
            break;
        }
        LeaveCriticalSection(pMemPool->csLock);
        pMemPool++;
    }

    if (lPoolId < g_iMaxNumPools) {
        unsigned long ulNumBlocks = (in_uMemSize + in_uBlockSize - 1) / in_uBlockSize;
        unsigned long ulAlignedSize = ulNumBlocks * in_uBlockSize;

        if (in_pMemAddress == NULL) {
            if (in_eAttributes == AkBlockAlloc_2) {
                if (ulAlignedSize != 0) {
                    pMemPool->pcMemAddress = (char*)AK_VirtualAlloc(NULL, ulAlignedSize, 0x1000, 0x40);
                }
            } else {
                if (ulAlignedSize + in_uBlockAlign != 0) {
                    pMemPool->pcAllocAddress = (char*)AK_Malloc(ulAlignedSize + in_uBlockAlign);
                }
                pMemPool->pcMemAddress = pMemPool->pcAllocAddress;
                if (in_uBlockAlign != 0) {
                    unsigned long uRem = ((unsigned long)pMemPool->pcMemAddress) % in_uBlockAlign;
                    if (uRem != 0) {
                        pMemPool->pcMemAddress = pMemPool->pcMemAddress - uRem + in_uBlockAlign;
                    }
                }
            }

            if (pMemPool->pcMemAddress == NULL) {
                LeaveCriticalSection(pMemPool->csLock);
                return -1;
            }
            pMemPool->eAttributes = in_eAttributes;
            pMemPool->bAllocated = true;
        } else {
            pMemPool->pcMemAddress = (char*)in_pMemAddress;
            pMemPool->bAllocated = false;
        }

        pMemPool->ulNumBlocks = ulNumBlocks;
        pMemPool->ulAllocs = ulNumBlocks;
        pMemPool->ulBlockSize = in_uBlockSize;

        pMemPool->pFirstFree = AK_Malloc(ulNumBlocks * 8);
        if (pMemPool->pFirstFree == NULL) {
            LeaveCriticalSection(pMemPool->csLock);
            return -1;
        }

        pMemPool->pListBase = pMemPool->pFirstFree;
        memset(pMemPool->pFirstFree, 0, ulNumBlocks * 8);
        *(unsigned long*)pMemPool->pFirstFree = ulNumBlocks;

        g_iNumPools++;
        LeaveCriticalSection(pMemPool->csLock);
        return lPoolId;
    }

    return -1;
}

}
}
