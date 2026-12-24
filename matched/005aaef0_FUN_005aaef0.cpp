// STATUS: MATCH (*(volatile int*)&o->i60 = 0; keeps vtable store before zeroing +0x60)
// DOES: [Game logic] Creates a new mission script action that waits.
// NAME: gaia::Action_Delay::Create
extern "C" void* __cdecl FUN_005aaef0_Alloc(unsigned int size, int tag);
extern void* vt_005aaef0;
extern int g_005aaef0_tag;
extern float g_005aaef0_f;
struct Base005aaef0 {
    void ctor_dtor(int x);
};
struct Obj005aaef0 {
    Base005aaef0 base;
    char pad_1[0x57];
    int i58;
    float f5c;
    int i60;
    float f64;
};
// FUNCTION: 005aaef0
Obj005aaef0* FUN_005aaef0(int tag) {
    Obj005aaef0* o = (Obj005aaef0*)FUN_005aaef0_Alloc(0x68, tag);
    if (o != 0) {
        o->base.ctor_dtor(g_005aaef0_tag);
        *(void**)o = (void*)&vt_005aaef0;
        *(volatile int*)&o->i60 = 0;
        o->f5c = 0.0f;
        o->f64 = g_005aaef0_f;
        o->i58 = 0;
        o->i60 = 0;
        return o;
    }
    return 0;
}
