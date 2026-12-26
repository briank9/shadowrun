// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f65828 and returns the object.
// NAME: Wwise_Obj_ctor_009d9770
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_009d9770();
};

// FUNCTION: 009d9770
S* S::Wwise_FUN_009d9770()
{
    f_0 = &g_ref_0_0;
    return this;
}
