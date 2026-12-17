// STATUS: 20.5% partial
extern "C" char DM_vftable[];
extern int g_srDecalManager_arg;
extern "C" void* __cdecl DM_Mem_Alloc(unsigned int size, int tag);
struct AdeptDecalBase {
    void ctor_dtor(int x);
};
struct srDecalManager {
    AdeptDecalBase base;
    char pad_1[0x14c];
    static srDecalManager* ctor_dtor(int tag);
};
// FUNCTION: 008ea400
srDecalManager* srDecalManager::ctor_dtor(int tag) {
    srDecalManager* p = (srDecalManager*)DM_Mem_Alloc(0x150, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_srDecalManager_arg);
        *(void**)p = DM_vftable;
        return p;
    }
    return 0;
}
