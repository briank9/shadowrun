// STATUS: MATCH
// FUNCTION: 0x009c7fa0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives a buffer back: keeps one for each size for later use, else frees it.
// NAME: Wwise::LEngine_ReleaseBuffer

extern void* g_slots[];
extern int g_pool;
void FreeMem(int, void*);
void StoreOrFree(unsigned short idx, void* p) {
    if (g_slots[idx]) {
        FreeMem(g_pool, p);
        return;
    }
    g_slots[idx] = p;
}
