// STATUS: MATCH
// FUNCTION: 0x009d8d50
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the name of a memory pool, or null when the pool is not in use.

struct Pool {
    int active;
    char pad[0x44];
    unsigned short* name;
    int pad2;
};
extern Pool* g_pools;
unsigned short* GetPoolName(long id) {
    Pool* p = &g_pools[id];
    if (p->active) return p->name;
    return 0;
}
