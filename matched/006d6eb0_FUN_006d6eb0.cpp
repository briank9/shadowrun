// STATUS: MATCH
// DOES: [Particles] Creates empty settings for drawing particles that are flat pictures, by class number.
// NAME: PixelStorm::BillboardRenderer::Create
void* Alloc(unsigned sz, int tag);
extern int g_glob3;
extern void* vt_Obj3;
struct Base3 {
    void Ctor(int g);
};
struct Obj3 {
    void* vt;
    char pad_4[0x8c];
    int f90;
    int f94;
    int f98;
    int f9c;
    int fa0;
    int fa4;
};

// FUNCTION: 006d6eb0
Obj3* Create3(int tag) {
    Obj3* o = (Obj3*)Alloc(0xa8, tag);
    if (o) {
        ((Base3*)o)->Ctor(g_glob3);
        o->f90 = 0;
        o->f94 = 0;
        o->f98 = 0;
        o->f9c = 0;
        o->fa0 = 0;
        o->fa4 = 0;
        o->vt = (void*)&vt_Obj3;
        return o;
    }
    return 0;
}
