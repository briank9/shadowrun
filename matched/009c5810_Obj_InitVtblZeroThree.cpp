// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f64d14, clears +0x04, +0x08 and +0x0c of the object and returns the object; used by Wwise::RanSeqCntr_Init and 1 more function.
extern void* g_vtbl;
struct S {
    void* vtbl;
    int f_4;
    int f_8;
    int f_c;
    S* Obj_InitVtblZeroThree();
};
// FUNCTION: 009c5810
S* S::Obj_InitVtblZeroThree() { vtbl = &g_vtbl; f_4 = 0; f_8 = 0; f_c = 0; return this; }
