// FUNCTION: 0x009c7fa0
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
