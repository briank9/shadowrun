// STATUS: MATCH
// DOES: [Particles] Creates a running prepared particle layer of an effect.
// NAME: PixelStorm::BakedInstance::BakedInstance
struct LayerInstance;
struct BakedInstance;
extern char PixelStorm_BakedInstance_vftable;
extern int g_01941a64;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct LayerInstance {
    void ctor_dtor(int x);
};
struct BakedInstance {
    void* vptr;
    char pad_4[0x11c];
    int field_120;
};
// FUNCTION: 006b6d10
BakedInstance* PixelStorm_BakedInstance_ctor_dtor(int tag) {
    BakedInstance* p = (BakedInstance*)Mem_AllocTagged(0x130, tag);
    if (p) {
        ((LayerInstance*)p)->ctor_dtor(g_01941a64);
        p->vptr = &PixelStorm_BakedInstance_vftable;
        p->field_120 = 0;
        return p;
    }
    return 0;
}
