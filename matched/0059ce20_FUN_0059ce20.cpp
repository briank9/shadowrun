// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Map] Creates an empty point of a route.
// NAME: gaia::MovePoint::Create
extern "C" char DM_vftable_f2ae90[];
extern int g_srDecalManager_arg;
extern const float g_decal_f24;
extern "C" void* __cdecl DM_Mem_Alloc(unsigned int size, int tag);
struct AdeptDecalBase {
    void ctor_dtor(int x);
};
struct srDecalManager {
    void* vt;
    char pad_1[0x18];
    float f1c;
    float f20;
    float f24;
    static srDecalManager* ctor_dtor(int tag);
};
// FUNCTION: 0059ce20 ?ctor_dtor@srDecalManager@@SAPAU1@H@Z
srDecalManager* srDecalManager::ctor_dtor(int tag) {
    srDecalManager* p = (srDecalManager*)DM_Mem_Alloc(0x2c, tag);
    if (p != 0) {
        ((AdeptDecalBase*)p)->ctor_dtor(g_srDecalManager_arg);
        p->vt = DM_vftable_f2ae90;
        p->f1c = 0.0f;
        p->f20 = 0.0f;
        p->f24 = g_decal_f24;
        return p;
    }
    return 0;
}
