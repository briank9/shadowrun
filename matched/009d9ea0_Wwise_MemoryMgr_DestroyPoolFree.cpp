// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys all input devices and the stream manager itself, then its memory pool.
// NAME: Wwise::StreamMgr_Destroy
extern long g_poolId; // 0x0110c818
namespace AK { namespace MemoryMgr {
    bool __cdecl IsInitialized();      // 0x009d8d00
    void __cdecl Free(long, void*);    // 0x009d9150
    void __cdecl DestroyPool(long);    // 0x009d9660
} }
struct Sub8_9d9ea0 {
    virtual void dtor(int);
};
struct Mgr_9d9ea0 {
    int pad_0;
    int pad_4;
    Sub8_9d9ea0 sub; // +0x8
    void ClearArray(); // 0x009d9da0
    void Destroy();
};
// FUNCTION: 009d9ea0
void Mgr_9d9ea0::Destroy()
{
    ClearArray();
    if (AK::MemoryMgr::IsInitialized() && g_poolId != -1) {
        if (this != 0) {
            sub.dtor(1);
        }
        AK::MemoryMgr::Free(g_poolId, this);
    }
    AK::MemoryMgr::DestroyPool(g_poolId);
    g_poolId = -1;
}
