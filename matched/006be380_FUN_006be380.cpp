// STATUS: MATCH
// DOES: [Effects] Creates empty settings for the shaking of the camera, by class number.
// NAME: PixelStorm::ScreenShakeTemplate::Create
extern "C" void* __cdecl FUN_006be380_Alloc(unsigned int size, int tag);
extern void* vt_006be380;
extern int g_006be380_tag;
struct Base006be380 {
    void ctor_dtor(int x);
};
struct Obj006be380 {
    Base006be380 base;
    char pad_1[0x3f];
    int i40;
    int i44;
    int i48;
    int i4c;
    int i50;
    int i54;
    int i58;
    int i5c;
    int i60;
    int i64;
    int i68;
    int i6c;
};
// FUNCTION: 006be380
Obj006be380* FUN_006be380(int tag) {
    Obj006be380* o = (Obj006be380*)FUN_006be380_Alloc(0x70, tag);
    if (o != 0) {
        o->base.ctor_dtor(g_006be380_tag);
        o->i40 = 0;
        o->i44 = 0;
        o->i48 = 0;
        o->i4c = 0;
        o->i50 = 0;
        o->i54 = 0;
        o->i58 = 0;
        o->i5c = 0;
        o->i60 = 0;
        o->i64 = 0;
        o->i68 = 0;
        o->i6c = 0;
        *(void**)o = (void*)&vt_006be380;
        return o;
    }
    return 0;
}
