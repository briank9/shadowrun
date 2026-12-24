// STATUS: MATCH
// DOES: [AI] Creates a new bot behaviour "melee attack of a bot".
// NAME: sr::Bot_Melee::Create
void* Alloc(unsigned sz, int tag);
extern int g_arg4;
extern float g_k4f;
extern double g_k4d;
extern void* vt_Dec4;
struct Base4 {
    void Ctor(int g);
};
struct Obj4 {
    void* vt;
    char pad_4[0x20];
    int f24;
    char pad_28[4];
    float f2c;
    char pad_30[4];
    int f34;
    char pad_38[8];
    unsigned char f40;
    char pad_41[7];
    double f48;
};

// FUNCTION: 008070e0
Obj4* Create4(int tag) {
    Obj4* o = (Obj4*)Alloc(0x50, tag);
    if (o) {
        ((Base4*)o)->Ctor(g_arg4);
        o->f2c = g_k4f;
        double d = g_k4d;
        o->vt = (void*)&vt_Dec4;
        o->f24 = 0;
        o->f34 = 2;
        o->f48 = d;
        o->f40 = 0;
        return o;
    }
    return 0;
}
