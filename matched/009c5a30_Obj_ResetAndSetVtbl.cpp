// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
extern void* g_vtbl;
struct S {
    void* vtbl;
    int f_4;
    int f_8;
    int f_c;
    S* Obj_ResetAndSetVtbl();
};
// FUNCTION: 009c5a30
S* S::Obj_ResetAndSetVtbl() { vtbl = &g_vtbl; f_4 = 0; f_8 = 0; f_c = 0; return this; }
