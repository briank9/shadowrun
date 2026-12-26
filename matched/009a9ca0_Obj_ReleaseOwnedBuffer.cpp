// STATUS: MATCH
// Wwise::Obj_ReleaseOwnedBuffer
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the settings of a sound source, in the way that fits its kind.
// NAME: Wwise::Source_FreeParam

extern int g_poolId;
extern void* g_alloc;

namespace AK {
namespace MemoryMgr {
int __cdecl Free(int poolId, void* p);
}
}

struct IBuf {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Destroy(void* alloc);
};

struct Obj {
    int pad0;
    IBuf* ptr;
    int pad1[5];
    unsigned int mode : 5;

    void Release();
};

// FUNCTION: 009a9ca0
void Obj::Release() {
    if (ptr != 0) {
        switch (mode) {
        case 1:
            AK::MemoryMgr::Free(g_poolId, ptr);
            break;
        case 2:
            ptr->Destroy(&g_alloc);
            break;
        case 3:
            AK::MemoryMgr::Free(g_poolId, ptr);
            break;
        }
    }
    mode = 0;
    ptr = 0;
}
