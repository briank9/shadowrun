// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f66c54 and returns the object.
// NAME: Wwise_Obj_ctor_00a0e120
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_00a0e120();
};

// FUNCTION: 00a0e120
S* S::Wwise_FUN_00a0e120()
{
    f_0 = &g_ref_0_0;
    return this;
}
