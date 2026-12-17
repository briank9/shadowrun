// STATUS: 74.7% vtable store is scheduled last by the compiler; original stores it right after the ctor call
extern "C" void* __cdecl FUN_008c8660_Alloc(unsigned int size, int tag);
extern void* vt_008c8660;
extern int g_008c8660_tag;
struct Base008c8660 {
    void ctor_dtor(int x);
};
struct Obj008c8660 {
    Base008c8660 base;
    char pad_1[0xf];
    int i10;
    int i14;
    int i18;
    int i1c;
    int i20;
    int i24;
    int i28;
    int i2c;
    char pad_30[0x1c];
    int i4c;
    int i50;
    int i54;
    int i58;
};
// FUNCTION: 008c8660
Obj008c8660* FUN_008c8660(int tag) {
    Obj008c8660* o = (Obj008c8660*)FUN_008c8660_Alloc(0x60, tag);
    if (o != 0) {
        o->base.ctor_dtor(g_008c8660_tag);
        *(void**)o = (void*)&vt_008c8660;
        o->i10 = 0;
        o->i14 = 0;
        o->i18 = 0;
        o->i1c = 0;
        o->i20 = 0;
        o->i24 = 0;
        o->i28 = 0;
        o->i2c = 0;
        o->i4c = 0;
        o->i50 = 0;
        o->i54 = 0;
        o->i58 = 0;
        return o;
    }
    return 0;
}
