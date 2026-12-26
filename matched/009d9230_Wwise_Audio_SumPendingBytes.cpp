// STATUS: MATCH (100.0% byte-identical, 86/86 bytes; static __declspec(noinline) under COMPILER 1310 + while loop)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds up how many bytes of a memory pool are in use.
// NAME: Wwise::MemoryMgr_GetUsedBytes
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct Block { int count; int bytes; };
struct Pool {
    unsigned total;
    int pad[5];
    Block* blocks;
    int pad2[2];
    char cs[0x2c];
};
extern Pool* g_pools;
// FUNCTION: 009d9230
static __declspec(noinline) int Sum(int idx, int* out) {
    *out = 0;
    Pool* p = &g_pools[idx];
    EnterCriticalSection(p->cs);
    Block* b = p->blocks;
    unsigned seen = 0;
    while (seen < p->total) {
        int n = b->count;
        if (n < 0) {
            n = -n;
            *out += b->bytes;
        }
        seen += n;
        b += n;
    }
    LeaveCriticalSection(p->cs);
    return 1;
}
int Wrap(int idx, int* out) { return Sum(idx, out); }
