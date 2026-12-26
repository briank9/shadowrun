// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f63f28 at +0x04 and returns the object.
// NAME: Wwise_Obj_Init_009b4820
extern char g_ref_4_0;
struct S {
    char pad_0[0x4];
    void* f_4;
    S* Wwise_FUN_009b4820();
};

// FUNCTION: 009b4820
S* S::Wwise_FUN_009b4820()
{
    f_4 = &g_ref_4_0;
    return this;
}
