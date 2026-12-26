// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f65808 and returns the object.
// NAME: Wwise_Obj_ctor_009d9760
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_009d9760();
};

// FUNCTION: 009d9760
S* S::Wwise_FUN_009d9760()
{
    f_0 = &g_ref_0_0;
    return this;
}
