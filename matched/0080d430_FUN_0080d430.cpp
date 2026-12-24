// STATUS: MATCH
// DOES: [AI] Creates a new bot behaviour "find a place to shoot from".
// NAME: sr::Bot_MoveToFire::Create
extern "C" void* __cdecl FUN_0080d430_Alloc(unsigned int size, int tag);
extern void* vt_0080d430;
extern int g_0080d430_tag;
extern float g_0080d430_f1;
extern float g_0080d430_f2;
struct Base0080d430 {
    void ctor_dtor(int x);
};
struct Obj0080d430 {
    Base0080d430 base;
    char pad_1[0x23];
    int i24;
    char pad_28[4];
    float f2c;
    char pad_30[4];
    int i34;
    char pad_38[0x1c];
    float f54;
    unsigned char b58;
};
// FUNCTION: 0080d430
Obj0080d430* FUN_0080d430(int tag) {
    Obj0080d430* o = (Obj0080d430*)FUN_0080d430_Alloc(0x5c, tag);
    if (o != 0) {
        o->base.ctor_dtor(g_0080d430_tag);
        o->f2c = g_0080d430_f1;
        int one = 1;
        float t = g_0080d430_f2;
        o->i24 = one;
        o->i34 = one;
        *(void**)o = (void*)&vt_0080d430;
        o->f54 = t;
        o->b58 = 0;
        return o;
    }
    return 0;
}
