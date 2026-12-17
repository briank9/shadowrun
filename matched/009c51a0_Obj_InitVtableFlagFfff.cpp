// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
extern void* g_vtbl;
struct S {
    void* vtbl;
    unsigned char f_4;
    unsigned short f_6;
    S* Obj_InitVtableFlagFfff();
};
// FUNCTION: 009c51a0
S* S::Obj_InitVtableFlagFfff() { vtbl = &g_vtbl; f_4 = 1; f_6 = 0xffff; return this; }
