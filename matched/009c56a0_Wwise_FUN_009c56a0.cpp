// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f64cec and returns the object.
// NAME: Wwise_Obj_ctor_009c56a0
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_009c56a0();
};

// FUNCTION: 009c56a0
S* S::Wwise_FUN_009c56a0()
{
    f_0 = &g_ref_0_0;
    return this;
}
