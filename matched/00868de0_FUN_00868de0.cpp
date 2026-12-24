// STATUS: MATCH
// DOES: [Magic] Creates a new smoke magic.
// NAME: sr::Ghost::Create
extern "C" char FUN_00868de0_vftable[];
extern int g_00868de0_arg;
extern "C" void* __cdecl DM_Mem_Alloc(unsigned int size, int tag);

struct Obj00868de0 {
    char pad_0[0xd8];
    float f_d8;
    float f_dc;
    bool b_e0;
    void Init(int a);   // base ctor (0x87fd30)
};

// FUNCTION: 00868de0
Obj00868de0* Obj00868de0_Create(int tag) {
    Obj00868de0* o = (Obj00868de0*)DM_Mem_Alloc(0xe8, tag);
    if (o != 0) {
        o->Init(g_00868de0_arg);
        *(void**)o = FUN_00868de0_vftable;
        o->f_dc = 0.0f;
        o->b_e0 = false;
        o->f_d8 = 0.0f;
        return o;
    }
    return 0;
}
