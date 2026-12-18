// STATUS: 69.2% (missing null-check before delete this)
// Wwise::Obj_ScalarDeletingFreeB
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern int g_poolId;

namespace AK {
namespace MemoryMgr {
int __cdecl Free(int poolId, void* p);
}
}

struct Obj {
    unsigned int cap;
    void* begin;
    void* end;

    virtual ~Obj();
    void Destroy();
};

// FUNCTION: 009c5d00
void Obj::Destroy() {
    if (begin) {
        end = begin;
        AK::MemoryMgr::Free(g_poolId, begin);
        begin = 0;
        end = 0;
        cap = 0;
    }
    delete this;
    AK::MemoryMgr::Free(g_poolId, this);
}
