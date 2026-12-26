// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a memory pool: frees its table and, if it is its own, its memory.
// NAME: AK_MemoryMgr_DestroyPool
// FUNCTION: 0x009d9660

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
    void __cdecl my_free(void*);
    void __cdecl my_vfree(void*, unsigned int, unsigned int);
}

struct AkMemPool {
    unsigned char pad00[0x0c];
    void* pAlloc0c;
    void* pAlloc10;
    bool bOwned;
    unsigned char pad15[3];
    void* pAlloc18;
    unsigned char pad1c[4];
    int uAllocType;
    unsigned char m_lock[0x18];
    unsigned char pad3c[0x14];

    void Reset();
};

namespace AK {
namespace MemoryMgr {
    extern AkMemPool* s_pMemPools;
    extern long s_iNumPools;
    int __cdecl CheckPoolId(long in_poolId);
    int __cdecl DestroyPool(long in_poolId);
}
}

int __cdecl AK::MemoryMgr::DestroyPool(long in_poolId) {
    int eResult = CheckPoolId(in_poolId);
    if (eResult == 1) {
        AkMemPool* pPool = &s_pMemPools[in_poolId];
        EnterCriticalSection(&pPool->m_lock);
        my_free(pPool->pAlloc18);
        if (pPool->bOwned) {
            if (pPool->uAllocType == 2) {
                my_vfree(pPool->pAlloc10, 0, 0x8000);
            } else {
                my_free(pPool->pAlloc0c);
            }
        }
        pPool->Reset();
        s_iNumPools--;
        LeaveCriticalSection(&pPool->m_lock);
    }
    return eResult;
}
