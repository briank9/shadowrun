// STATUS: MATCH
// DOES: [AI] Creates a new bot behaviour "calm".
// NAME: sr::State_Calm::Create
extern "C" void* __cdecl FUN_00836ca0_Alloc(unsigned int size, int tag);
extern void* vt_836ca0;
extern int g_836ca0_arg;
extern float g_836ca0_f1;
extern float g_836ca0_f2;
struct Base836 {
    void ctor_dtor(int x);
};
struct Obj836 {
    Base836 base;
    char pad_1[0x23];
    int i24;
    char pad_28[4];
    float f2c;
    char pad_30[4];
    int i34;
    char pad_38[8];
    float f40;
};
// FUNCTION: 00836ca0
Obj836* FUN_00836ca0(int tag) {
    Obj836* o = (Obj836*)FUN_00836ca0_Alloc(0x44, tag);
    if (o != 0) {
        o->base.ctor_dtor(g_836ca0_arg);
        o->f2c = g_836ca0_f1;
        float t = g_836ca0_f2;
        *(void**)o = (void*)&vt_836ca0;
        o->i24 = 2;
        o->i34 = 3;
        o->f40 = t;
        return o;
    }
    return 0;
}
