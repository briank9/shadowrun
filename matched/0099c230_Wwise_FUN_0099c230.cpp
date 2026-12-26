// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099c230
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a playing instance out of the lists and frees it.
// NAME: Wwise::Renderer_DestroyInstance

namespace AK {
namespace MemoryMgr {
int __cdecl Free(long pool, void* ptr);
}
}

extern long g_pool;

struct Item {
    virtual void v0(int flag);
};

void __cdecl Unregister(Item* p);

int __cdecl ReleaseItem(Item* p) {
    if (!p) {
        return 0x1f;
    }
    Unregister(p);
    p->v0(1);
    AK::MemoryMgr::Free(g_pool, p);
    return 1;
}
