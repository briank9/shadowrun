// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f6472c, sets +0x04 of the object to 1 and returns the object.
// NAME: Wwise_Obj_ctor_009c1780
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    S* Wwise_FUN_009c1780();
};

// FUNCTION: 009c1780
S* S::Wwise_FUN_009c1780()
{
    f_0 = &g_ref_0_0;
    f_4 = 1;
    return this;
}
