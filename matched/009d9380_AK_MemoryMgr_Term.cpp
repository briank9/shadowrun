// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Shuts the memory manager of the sound engine down: destroys all pools and their locks and frees the table.
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* lpCriticalSection);
extern "C" void __cdecl free(void* p);

namespace AK {
namespace MemoryMgr {

void DestroyPool(long in_poolId);

struct Pool {
    int m_inUse;
    char pad4[0x20];
    char m_cs[0x2c];
};

extern bool g_bInitialized;
extern int g_iNumPools;
extern int g_iMaxPools;
extern Pool* g_pPools;

// FUNCTION: 009d9380
void Term() {
    if (g_bInitialized) {
        for (int i = 0; i < g_iNumPools; ++i) {
            Pool* pPool = &g_pPools[i];
            if (pPool->m_inUse != 0) {
                DestroyPool(i);
            }
            DeleteCriticalSection(&pPool->m_cs);
        }
        free(g_pPools);
        g_iNumPools = 0;
        g_iMaxPools = 0;
        g_pPools = 0;
        g_bInitialized = false;
    }
}

} // namespace MemoryMgr
} // namespace AK
