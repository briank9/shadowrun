// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f659c8 and returns the object.
// NAME: Wwise_Obj_ctor_009dac80
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_009dac80();
};

// FUNCTION: 009dac80
S* S::Wwise_FUN_009dac80()
{
    f_0 = &g_ref_0_0;
    return this;
}
