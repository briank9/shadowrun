// STATUS: MATCH
// DOES: [Audio] Wwise pool allocator: finds a free run of blocks for the requested size under the pool lock, splits it and updates the pool's counters.
// FUNCTION: 0x009d9090
// COMPILER: 1310
// FLAGS: /O2 /Gy

typedef unsigned short wchar_t;

struct CRITICAL_SECTION {
    unsigned char pad[0x18];
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
}

struct BlockHdr {
    int iSize;
    unsigned long uAllocSize;
};

struct MemPool {
    unsigned int uTotal00;
    unsigned int uFree04;
    unsigned int uBlockSize08;
    int i0c;
    int iBase10;
    int i14;
    BlockHdr* pHeaders18;
    BlockHdr* pFirstFree1c;
    int i20;
    CRITICAL_SECTION cs24;
    unsigned int uAllocs3c;
    unsigned int u40;
    unsigned int uPeak44;
    const wchar_t* pName48;
    bool bMonitor4c;
    unsigned char pad4d[0x03];
};

extern MemPool* g_pPools;
extern void __cdecl Log_PostMonitorWideMsg(const wchar_t* in_pszMsg, const wchar_t* in_pszPool);

// 009d8e70 is a static function of the same source file: the compiler passes the pool in ebx, which fixes the registers here
static __declspec(noinline) void Carry(BlockHdr* p, int& run, BlockHdr* end)
{
    for (BlockHdr* q = p + run; q < end; q = p + run) { q = p + run; int r = q->iSize; if (r <= 0) break; q->iSize = 0; p->iSize += r; run += r; }
}
static __declspec(noinline) BlockHdr* Pool_FindFreeRun(MemPool* p, int need, void** out)
{
    BlockHdr* end = p->pHeaders18 + p->uTotal00;
    BlockHdr* s = p->pFirstFree1c;
    int run;
    if (s < end) { run = s->iSize; if (run > 0) Carry(s, run, end); }
    else run = 0;
    if (run < need) {
        s = p->pHeaders18;
        do {
            int r = s->iSize;
            if (r > 0) {
                BlockHdr* q = s + r;
                while (q < end) { int t = q->iSize; if (t <= 0) break; q->iSize = 0; s->iSize += t; r += t; q = s + r; }
                if (r >= need) goto ok;
            } else r = -r;
            s += r;
        } while (s < end);
        return 0;
    }
ok:
    *out = (void*)((s - p->pHeaders18) * p->uBlockSize08 + p->iBase10);
    p->pFirstFree1c = s + need;
    return s;
}

namespace AK {
namespace MemoryMgr {
    void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

void* AK::MemoryMgr::Malloc(long in_poolId, unsigned long in_uSize) {
    if (in_uSize == 0) {
        return 0;
    }
    MemPool* pPool = g_pPools + in_poolId;
    unsigned long uBlockSize = pPool->uBlockSize08;
    unsigned long uBlocks = (uBlockSize + in_uSize - 1) / uBlockSize;
    void* pMem = 0;
    EnterCriticalSection(&pPool->cs24);
    BlockHdr* pRun = Pool_FindFreeRun(pPool, uBlocks, &pMem);
    if (pRun) {
        if (pRun->iSize > (int)uBlocks) {
            pRun[uBlocks].iSize = pRun->iSize - uBlocks;
        }
        pRun->iSize = -(int)uBlocks;
        pPool->uFree04 -= uBlocks;
        pRun->uAllocSize = in_uSize;
        pPool->uAllocs3c++;
        if (pPool->uTotal00 - pPool->uFree04 > pPool->uPeak44) {
            pPool->uPeak44 = pPool->uTotal00 - pPool->uFree04;
        }
    } else if (pPool->bMonitor4c) {
        LeaveCriticalSection(&pPool->cs24);
        Log_PostMonitorWideMsg(L"Insufficient memory in pool: ", pPool->pName48);
        return 0;
    }
    LeaveCriticalSection(&pPool->cs24);
    return pMem;
}
