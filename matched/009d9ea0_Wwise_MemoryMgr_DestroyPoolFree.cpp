// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009d9ea0
// STATUS: 53.0%
extern long g_poolId;
namespace AK { namespace MemoryMgr {
    bool IsInitialized();
    int Free(long pool, void* p);
    int DestroyPool(long pool);
} }
struct Sub {
    virtual ~Sub();
};
struct Base {
    int pad0;
    int pad4;
};
struct Obj : public Base, public Sub {
    void ClearArray();
    void DestroyPoolFree();
};
void Obj::DestroyPoolFree() {
    ClearArray();
    if (AK::MemoryMgr::IsInitialized() && g_poolId != -1) {
        if (this) {
            delete static_cast<Sub*>(this);
        }
        AK::MemoryMgr::Free(g_poolId, this);
    }
    AK::MemoryMgr::DestroyPool(g_poolId);
    g_poolId = -1;
}
