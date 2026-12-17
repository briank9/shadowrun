// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct Pool { char pad[0x4c]; bool bMon; char pad2[3]; };
extern Pool* g_pools;
// FUNCTION: 009d8d70
int __cdecl SetMonitoring(long poolId, bool b) { g_pools[poolId].bMon = b; return 1; }
