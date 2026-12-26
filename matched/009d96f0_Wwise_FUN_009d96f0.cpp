// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f657f8 (the stream manager) and returns the object.
// NAME: Wwise_Obj_Init_009d96f0
extern char g_ref_0_0;
struct S {
    void* f_0;
    S* Wwise_FUN_009d96f0();
};

// FUNCTION: 009d96f0
S* S::Wwise_FUN_009d96f0()
{
    f_0 = &g_ref_0_0;
    return this;
}
