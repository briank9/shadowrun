// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f66e80 (the peak limiter) and returns the object.
// NAME: Wwise_Obj_Init_00a11350
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_00a11350(int);
};

// FUNCTION: 00a11350
S* S::Wwise_FUN_00a11350(int a0)
{
    f_0 = &g_ref_0_0;
    return this;
}
