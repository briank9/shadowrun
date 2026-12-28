// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the three memory pools of the sound engine.
namespace AK {
namespace MemoryMgr {
int __cdecl DestroyPool(long in_poolId);
}
}
extern long g_pool1;
extern long g_pool2;
extern long g_pool0;

// FUNCTION: 0098bdf0
void AudioPools_Destroy() {
    if (g_pool1 != -1) {
        AK::MemoryMgr::DestroyPool(g_pool1);
        g_pool1 = -1;
    }
    if (g_pool2 != -1) {
        AK::MemoryMgr::DestroyPool(g_pool2);
        g_pool2 = -1;
    }
    if (g_pool0 != -1) {
        AK::MemoryMgr::DestroyPool(g_pool0);
        g_pool0 = -1;
    }
}
