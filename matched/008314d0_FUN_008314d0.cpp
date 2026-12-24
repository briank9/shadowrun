// STATUS: MATCH
// DOES: [Weapons] Creates a new mission script action for weapons.
// NAME: sr::Action_Weapon::Create
extern "C" char GE_vftable[];
extern "C" void* __cdecl GE_Mem_Alloc(unsigned int size, int tag);
extern int g_ge_arg;
extern int g_ge_v1, g_ge_v2;
struct GE_Base { void ctor_dtor(int x); };
struct GE_Obj {
    GE_Base base;
    char p1[0x58 - sizeof(GE_Base)];
    int f58;
    int f5c;
    int f60;
    int f64;
    static GE_Obj* ctor_dtor(int tag);
};
// FUNCTION: 008314d0
GE_Obj* GE_Obj::ctor_dtor(int tag) {
    GE_Obj* p = (GE_Obj*)GE_Mem_Alloc(0x68, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_ge_arg);
        *(void**)p = GE_vftable;
        *(volatile int*)&p->f60 = 0;
        p->f64 = 0;
        p->f58 = 0;
        p->f60 = g_ge_v1;
        p->f64 = g_ge_v2;
        return p;
    }
    return 0;
}
