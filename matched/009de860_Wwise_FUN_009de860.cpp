// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f65bd4 (the delay effect) and returns the object.
// NAME: Wwise_Obj_Init_009de860
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_009de860();
};

// FUNCTION: 009de860
S* S::Wwise_FUN_009de860()
{
    f_0 = &g_ref_0_0;
    return this;
}
