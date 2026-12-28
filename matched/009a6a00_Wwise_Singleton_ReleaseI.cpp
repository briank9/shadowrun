// STATUS: MATCH
// FUNCTION: 0x009a6a00
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the global object at 0x195af1c, if there is one, and frees its memory.
// NAME: Wwise::Index_DestroySingleton

namespace AK {
namespace MemoryMgr {
int __cdecl Free(long pool, void* ptr);
}
}

struct SingletonObj {
    virtual void v0(int flag);
};

extern SingletonObj* g_inst;
extern long g_pool;

void Singleton_ReleaseI() {
    if (g_inst) {
        g_inst->v0(1);
        AK::MemoryMgr::Free(g_pool, g_inst);
        g_inst = 0;
    }
}
