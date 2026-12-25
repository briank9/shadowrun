// STATUS: MATCH
// NAME: PixelStorm::LightRenderer::Create
// DOES: [Particles] Creates the drawer for particles that give light (0xa0 bytes) in the given memory pool.
extern "C" char FUN_006c7930_vftable[];
extern int g_006c7930_arg;
extern "C" void* __cdecl DM_Mem_Alloc(unsigned int size, int tag);

struct Obj006c7930 {
    char pad_0[0x94];
    int field_94;
    float field_98;
    void Init(int a);   // base ctor (0x6da360)
};

// FUNCTION: 006c7930
Obj006c7930* Obj006c7930_Create(int tag) {
    Obj006c7930* o = (Obj006c7930*)DM_Mem_Alloc(0xa0, tag);
    if (o != 0) {
        o->Init(g_006c7930_arg);
        *(void**)o = FUN_006c7930_vftable;
        o->field_94 = 0;
        o->field_98 = 0.5f;
        return o;
    }
    return 0;
}
