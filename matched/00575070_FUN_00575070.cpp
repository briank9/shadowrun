// STATUS: MATCH
// DOES: [Rendering] Creates an empty shape with detail steps.
// NAME: Elemental::ProgressiveIndexedPrimitive::Create
extern "C" void* __cdecl FUN_00575070_Alloc(unsigned int size, int tag);
extern void* vt_00575070;
extern int g_00575070_tag;
struct Base00575070 {
    void ctor_dtor(int x);
};
struct Obj00575070 {
    Base00575070 base;
    char pad_1[0x11f];
    float f120;
    float f124;
    int i128;
    int i12c;
};
// FUNCTION: 00575070
Obj00575070* FUN_00575070(int tag) {
    Obj00575070* o = (Obj00575070*)FUN_00575070_Alloc(0x130, tag);
    if (o != 0) {
        o->base.ctor_dtor(g_00575070_tag);
        *(void**)o = (void*)&vt_00575070;
        o->f120 = 0.0f;
        o->f124 = 0.0f;
        o->i128 = 0;
        o->i12c = 0;
        return o;
    }
    return 0;
}
