// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Sets the vtable 00ff0d00 and returns the object.
// NAME: Xui_Obj_ctor_00b753ed
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* FUN_00b753ed();
};

// FUNCTION: 00b753ed
S* S::FUN_00b753ed()
{
    f_0 = &g_ref_0_0;
    return this;
}
