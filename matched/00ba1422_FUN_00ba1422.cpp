// STATUS: MATCH (automatch: template stores)
// DOES: [UI] Sets the vtable 00ff2b2c, sets +0x04 of the object to 1 and returns the object.
// NAME: Xui_Obj_ctor_00ba1422
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    S* FUN_00ba1422();
};

// FUNCTION: 00ba1422
S* S::FUN_00ba1422()
{
    f_0 = &g_ref_0_0;
    f_4 = 1;
    return this;
}
