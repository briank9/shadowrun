// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f65bf4 and returns the object.
// NAME: Wwise_Obj_ctor_009e06d0
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_009e06d0();
};

// FUNCTION: 009e06d0
S* S::Wwise_FUN_009e06d0()
{
    f_0 = &g_ref_0_0;
    return this;
}
