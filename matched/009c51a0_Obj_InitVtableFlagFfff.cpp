// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f64cd4, sets +0x04 of the object to 1, sets +0x06 to 65535 and returns the object; used by Wwise_AkSound_GetOrCreatePlayer and 2 more functions.
extern void* g_vtbl;
struct S {
    void* vtbl;
    unsigned char f_4;
    unsigned short f_6;
    S* Obj_InitVtableFlagFfff();
};
// FUNCTION: 009c51a0
S* S::Obj_InitVtableFlagFfff() { vtbl = &g_vtbl; f_4 = 1; f_6 = 0xffff; return this; }
