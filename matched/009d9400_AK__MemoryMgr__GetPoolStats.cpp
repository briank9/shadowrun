// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Collects numbers about a memory pool: size, used bytes and the largest free piece.
// NAME: AK::MemoryMgr::GetPoolStats
struct CS { char p[0x18]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS* cs);
struct Block { int count; int bytes; };
struct Pool { int total; int used; int blockSize; int pad[3]; Block* blocks; int pad2[2]; CS cs; int maxUsed; int allocCount; int peak; int pad48[2]; };   // 0x50 bytes
extern int g_numPools;   // 0x195b43c
extern Pool* g_pools;    // 0x195b444
// 0x009d9230
static __declspec(noinline) int Sum(int idx, int* out) {
    *out = 0;
    Pool* p = &g_pools[idx];
    EnterCriticalSection(&p->cs);
    Block* b = p->blocks;
    int seen = 0;
    while (seen < p->total) {
        int n = b->count;
        if (n < 0) { n = -n; *out += b->bytes; }
        seen += n;
        b += n;
    }
    LeaveCriticalSection(&p->cs);
    return 1;
}
// 0x009d9290
static __declspec(noinline) int Max(int id, int* out) {
    int cur = 0, mx = 0;
    Pool& p = g_pools[id];
    EnterCriticalSection(&p.cs);
    Block* s = p.blocks; Block* end = s + p.total;
    while (s < end) {
        int r = s->count;
        if (r > 0) { cur += r; if (cur > mx) mx = cur; }
        else { r = -r; cur = 0; }
        s += r;
    }
    *out = p.blockSize * mx;
    LeaveCriticalSection(&p.cs);
    return 1;
}
struct PoolStats { int totalSize, freeSize, maxFreeBlock, usedSize, maxUsed, allocCount, peakSize; };
int Use(int id, int* o) { return Sum(id, o) + Sum(id + 1, o) + Max(id, o) + Max(id + 1, o); }
// FUNCTION: 009d9400 ?GetPoolStats@@YAHHAAUPoolStats@@@Z
int __cdecl GetPoolStats(int id, PoolStats& st) {
    if (id >= g_numPools) return 2;
    Pool& p = g_pools[id];
    EnterCriticalSection(&p.cs);
    st.totalSize = p.total * p.blockSize;
    st.freeSize = (p.total - p.used) * p.blockSize;
    st.maxUsed = p.maxUsed;
    st.allocCount = p.allocCount;
    st.peakSize = p.peak * p.blockSize;
    if (st.totalSize != 0) {
        int pending;
        Sum(id, &pending);
        st.usedSize = st.freeSize - pending;
        Max(id, &st.maxFreeBlock);
    } else {
        st.usedSize = 0;
        st.maxFreeBlock = 0;
    }
    LeaveCriticalSection(&p.cs);
    return 1;
}
