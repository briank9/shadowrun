// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f65aac and returns the object.
// NAME: Wwise_Obj_ctor_009dddb0
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_009dddb0();
};

// FUNCTION: 009dddb0
S* S::Wwise_FUN_009dddb0()
{
    f_0 = &g_ref_0_0;
    return this;
}
