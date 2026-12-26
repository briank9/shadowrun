// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Sets the vtable 00ff2b48, sets +0x04 of the object to 1 and returns the object.
// NAME: Xui_Obj_ctor_00ba16bb
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    S* FUN_00ba16bb();
};

// FUNCTION: 00ba16bb
S* S::FUN_00ba16bb()
{
    f_0 = &g_ref_0_0;
    f_4 = 1;
    return this;
}
