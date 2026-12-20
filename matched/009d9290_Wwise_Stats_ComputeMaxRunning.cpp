// STATUS: 41.3% (103/104B, cl 13.10; eax custom reg convention for poolId)
// FUNCTION: 0x009d9290
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct PoolEntry {
    int delta;
    int pad;
};
struct CriticalSection { char pad[0x24]; };
struct Pool {
    int count;          // +0x00
    int pad04;          // +0x04
    int blockSize;      // +0x08
    int pad0c[3];       // +0x0c..0x17
    PoolEntry* entries; // +0x18
    int pad1c[2];       // +0x1c..0x23
    CriticalSection cs; // +0x24
    char pad48[0x08];   // sizeof == 0x50
};
extern Pool* g_pools_195b444;
extern "C" void __stdcall EnterCriticalSection(CriticalSection* cs);
extern "C" void __stdcall LeaveCriticalSection(CriticalSection* cs);

int __cdecl Wwise_Stats_ComputeMaxRunning(int poolId, int* outMax) {
    Pool* p = &g_pools_195b444[poolId];
    EnterCriticalSection(&p->cs);
    int cur = 0;
    int maxVal = 0;
    PoolEntry* it = p->entries;
    PoolEntry* end = it + p->count;
    while (it < end) {
        int d = it->delta;
        if (d > 0) {
            cur += d;
            if (cur > maxVal)
                maxVal = cur;
        } else {
            d = -d;
            cur = 0;
        }
        it += d;
    }
    *outMax = p->blockSize * maxVal;
    LeaveCriticalSection(&p->cs);
    return 1;
}
