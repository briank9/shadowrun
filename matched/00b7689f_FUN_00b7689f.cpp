// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Sets +0x00 of the object to the address of the global data at 00ff0d38, clears +0x04, +0x08, +0x0c and +0x10 and returns the object.
// NAME: Xui_Obj_Init_00b7689f
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    S* FUN_00b7689f();
};

// FUNCTION: 00b7689f
S* S::FUN_00b7689f()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    return this;
}
