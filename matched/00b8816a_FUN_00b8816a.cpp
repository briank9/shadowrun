// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Sets the vtable 00ff23fc and returns the object.
// NAME: Xui_Obj_ctor_00b8816a
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* FUN_00b8816a();
};

// FUNCTION: 00b8816a
S* S::FUN_00b8816a()
{
    f_0 = &g_ref_0_0;
    return this;
}
