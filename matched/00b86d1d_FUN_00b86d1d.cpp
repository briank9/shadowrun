// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Sets the vtable 00ff231c, sets +0x04 of the object to 1 and returns the object.
// NAME: Xui_Obj_ctor_00b86d1d
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    S* FUN_00b86d1d();
};

// FUNCTION: 00b86d1d
S* S::FUN_00b86d1d()
{
    f_0 = &g_ref_0_0;
    f_4 = 1;
    return this;
}
