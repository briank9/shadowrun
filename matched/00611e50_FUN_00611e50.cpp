// STATUS: MATCH
// DOES: [Objects] Creates an object with a physics body.
// NAME: Havok::Collidable::Create_00611e50
extern "C" char FA_vftable[];
extern "C" void* __cdecl FA_Mem_Alloc(unsigned int size, int tag);
extern int g_fa_arg;
struct FA_Base { void ctor_dtor(int x); };
struct FA_Obj {
    FA_Base base;
    char p1[0x88 - sizeof(FA_Base)];
    unsigned char f88;
    char p2[3];
    int f8c;
    int f90;
    int f94;
    char p3[8];
    int fa0;
    char p4[4];
    static FA_Obj* ctor_dtor(int tag);
};
// FUNCTION: 00611e50
FA_Obj* FA_Obj::ctor_dtor(int tag) {
    FA_Obj* p = (FA_Obj*)FA_Mem_Alloc(0xa8, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_fa_arg);
        *(void**)p = FA_vftable;
        *(volatile int*)&p->fa0 = 0;
        p->f8c = 0;
        p->f90 = 0;
        p->f88 = 0;
        p->f94 = 0;
        return p;
    }
    return 0;
}
