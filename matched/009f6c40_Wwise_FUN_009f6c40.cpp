// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f663cc (the second reverb) and returns the object.
// NAME: Wwise_Obj_Init_009f6c40
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_009f6c40(int);
};

// FUNCTION: 009f6c40
S* S::Wwise_FUN_009f6c40(int a0)
{
    f_0 = &g_ref_0_0;
    return this;
}
