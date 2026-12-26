// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f64cc8 and returns the object.
// NAME: Wwise_Obj_ctor_009c5160
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_009c5160();
};

// FUNCTION: 009c5160
S* S::Wwise_FUN_009c5160()
{
    f_0 = &g_ref_0_0;
    return this;
}
