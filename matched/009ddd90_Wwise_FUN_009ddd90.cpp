// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f659dc and returns the object.
// NAME: Wwise_Obj_ctor_009ddd90
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_009ddd90();
};

// FUNCTION: 009ddd90
S* S::Wwise_FUN_009ddd90()
{
    f_0 = &g_ref_0_0;
    return this;
}
