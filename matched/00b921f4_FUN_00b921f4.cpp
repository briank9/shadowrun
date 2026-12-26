// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Sets the vtable 00ff2784, clears +0x04, +0x08 and +0x0c of the object and returns the object.
// NAME: Xui_Obj_ctor_00b921f4
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    int f_c;
    S* FUN_00b921f4();
};

// FUNCTION: 00b921f4
S* S::FUN_00b921f4()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
