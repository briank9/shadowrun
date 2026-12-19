// STATUS: PARTIAL 13.6%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009d9400
// NAME: AK::MemoryMgr::GetPoolStats

struct _RTL_CRITICAL_SECTION;
extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
}

struct PoolEntry {
    int m_nbBlocks;       // +0x00
    int m_nbUsedBlocks;   // +0x04
    int m_blockSize;      // +0x08
    unsigned char pad0c[0x18];
    unsigned char m_cs[0x18]; // +0x24
    int m_maxUsed;        // +0x3c
    int m_allocCount;     // +0x40
    int m_peakBlocks;     // +0x44
    unsigned char pad48[0x08];
}; // size 0x50

namespace AK {
namespace MemoryMgr {
    struct PoolStats {
        int m_totalSize;      // +0x00
        int m_freeSize;       // +0x04
        int m_maxFreeBlock;   // +0x08
        int m_usedSize;       // +0x0c
        int m_maxUsed;        // +0x10
        int m_allocCount;     // +0x14
        int m_peakSize;       // +0x18
    };

    void SumPendingBytes(long poolId, int& outSum); // 0x009d9230
    void ComputeMaxRunning(long poolId, int& outMax); // 0x009d9290
}
}

extern long g_numPools;
extern PoolEntry* g_pPools;

namespace AK {
namespace MemoryMgr {
    int __cdecl GetPoolStats(long in_poolId, PoolStats& out_stats) {
        if (in_poolId >= g_numPools) {
            return 2;
        }
        PoolEntry* pPool = &g_pPools[in_poolId];
        _RTL_CRITICAL_SECTION* pCS = (_RTL_CRITICAL_SECTION*)pPool->m_cs;
        EnterCriticalSection(pCS);

        out_stats.m_totalSize = pPool->m_nbBlocks * pPool->m_blockSize;
        out_stats.m_freeSize = (pPool->m_nbBlocks - pPool->m_nbUsedBlocks) * pPool->m_blockSize;
        out_stats.m_maxUsed = pPool->m_maxUsed;
        out_stats.m_allocCount = pPool->m_allocCount;
        out_stats.m_peakSize = pPool->m_peakBlocks * pPool->m_blockSize;

        if (out_stats.m_totalSize == 0) {
            out_stats.m_usedSize = 0;
            out_stats.m_maxFreeBlock = 0;
            LeaveCriticalSection(pCS);
            return 1;
        }

        int pending = 0;
        SumPendingBytes(in_poolId, pending);
        out_stats.m_usedSize = out_stats.m_freeSize - pending;
        ComputeMaxRunning(in_poolId, out_stats.m_maxFreeBlock);
        LeaveCriticalSection(pCS);
        return 1;
    }
}
}
