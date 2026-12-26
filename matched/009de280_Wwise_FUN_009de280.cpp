// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f65adc and returns the object.
// NAME: Wwise_Obj_ctor_009de280
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_009de280();
};

// FUNCTION: 009de280
S* S::Wwise_FUN_009de280()
{
    f_0 = &g_ref_0_0;
    return this;
}
