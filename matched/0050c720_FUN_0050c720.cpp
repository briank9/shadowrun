// STATUS: 80.9% factory; base ctor call then vtable store is reordered by the compiler (store order differs)
void* Alloc(unsigned sz, int tag);
extern int g_glob;
extern int g_a;
extern int g_b;
extern void* vt_Obj;
struct Base {
    void Ctor(int g);
};
struct Obj {
    void* vt;
    char pad_4[0x44];
    int f48;
    int f4c;
    int f50;
    int f54;
    int f58;
    int f5c;
};

// FUNCTION: 0050c720
Obj* Create(int tag) {
    Obj* o = (Obj*)Alloc(0x60, tag);
    if (o) {
        ((Base*)o)->Ctor(g_glob);
        o->vt = (void*)&vt_Obj;
        o->f48 = 0;
        o->f4c = 0;
        o->f5c = 0;
        o->f48 = g_a;
        o->f4c = g_b;
        o->f50 = 0;
        o->f58 = 0;
        o->f54 = 0x9000040;
        return o;
    }
    return 0;
}
