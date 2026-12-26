// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f65be0 and returns the object.
// NAME: Wwise_Obj_ctor_009de880
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_009de880(int);
};

// FUNCTION: 009de880
S* S::Wwise_FUN_009de880(int a0)
{
    f_0 = &g_ref_0_0;
    return this;
}
