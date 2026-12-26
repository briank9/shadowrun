// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the stored data of one part made of child shapes of a mesh shape: empty lists.
// NAME: hkStorageShapeSubpart_ctor
#include <intrin.h>
extern int g_vt5ad80;
struct T3 {
    unsigned a;
    int b;
    int c;
};
struct Obj5ad80 {
    void* vt;
    char p4[2];
    short s6;
    int p8;
    int pc;
    T3 t[3];
    unsigned last;
    Obj5ad80* Init();
};

// FUNCTION: 00a5ad80
Obj5ad80* Obj5ad80::Init() {
    s6 = 1;
    vt = &g_vt5ad80;
    _ReadWriteBarrier();
    p8 = 0;
    pc = 0;
    _ReadWriteBarrier();
    t[0].a = 0x80000000u; t[0].b = 0; t[0].c = 0;
    t[1].a = 0x80000000u; t[1].b = 0; t[1].c = 0;
    t[2].a = 0x80000000u; t[2].b = 0; t[2].c = 0;
    last = 0x80000000u;
    return this;
}
