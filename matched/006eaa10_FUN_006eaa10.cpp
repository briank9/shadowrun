// STATUS: MATCH
// NAME: PixelStorm::Ballistic::Create
// DOES: [Particles] Creates the physics for thrown particles (0x80 bytes) in the given memory pool.
extern "C" char FUN_006eaa10_vftable[];
extern int g_006eaa10_arg;
extern "C" void* __cdecl DM_Mem_Alloc(unsigned int size, int tag);

struct Obj006eaa10 {
    char pad_0[0x60];
    int z[7];
    void Init(int a);   // base ctor (0x6eaf90)
};

// FUNCTION: 006eaa10
Obj006eaa10* Obj006eaa10_Create(int tag) {
    Obj006eaa10* o = (Obj006eaa10*)DM_Mem_Alloc(0x80, tag);
    if (o != 0) {
        o->Init(g_006eaa10_arg);
        for (int i = 0; i < 7; i++) o->z[i] = 0;
        *(void**)o = FUN_006eaa10_vftable;
        return o;
    }
    return 0;
}
