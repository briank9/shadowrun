// STATUS: MATCH
// DOES: [Particles] Creates a particle emitter of 0x68 bytes in the given memory pool, with eight empty fields after the part of its base class.
extern "C" char FUN_006dc790_vftable[];
extern int g_006dc790_arg;
extern "C" void* __cdecl DM_Mem_Alloc(unsigned int size, int tag);

struct Obj006dc790 {
    char pad_0[0x48];
    int z[8];
    void Init(int a);   // base ctor (0x6dfed0)
};

// FUNCTION: 006dc790
Obj006dc790* Obj006dc790_Create(int tag) {
    Obj006dc790* o = (Obj006dc790*)DM_Mem_Alloc(0x68, tag);
    if (o != 0) {
        o->Init(g_006dc790_arg);
        for (int i = 0; i < 8; i++) o->z[i] = 0;
        *(void**)o = FUN_006dc790_vftable;
        return o;
    }
    return 0;
}
