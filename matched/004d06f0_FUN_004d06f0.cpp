// STATUS: MATCH
// DOES: [Map] Creates an empty sector map.
// NAME: Adept::SectorMap::CreateInstance
extern "C" char GD_vftable[];
extern "C" void* __cdecl GD_Mem_Alloc(unsigned int size, int tag);
extern int g_gd_arg;
struct GD_Base { void ctor_dtor(int x); };
struct GD_Obj {
    GD_Base base;
    char p1[0x174 - sizeof(GD_Base)];
    int f174, f178, f17c, f180, f184;
    static GD_Obj* ctor_dtor(int tag);
};
// FUNCTION: 004d06f0
GD_Obj* GD_Obj::ctor_dtor(int tag) {
    GD_Obj* p = (GD_Obj*)GD_Mem_Alloc(0x190, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_gd_arg);
        *(void**)p = GD_vftable;
        *(volatile int*)&p->f174 = 0;
        p->f178 = 0;
        p->f17c = 0;
        p->f180 = 0;
        p->f184 = 0;
        return p;
    }
    return 0;
}
