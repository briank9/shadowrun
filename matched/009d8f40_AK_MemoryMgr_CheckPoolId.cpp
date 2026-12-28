// STATUS: MATCH
// FUNCTION: 0x009d8f40
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Checks the number of a memory pool; returns 1, or 0xe when it is not in use.

struct Pool {
    int active;
    char pad[0x50 - 4];
};
extern int g_numPools;
extern Pool* g_pools;
int CheckPoolId(int id) {
    if (id >= g_numPools || !g_pools[id].active)
        return 0xe;
    return 1;
}
