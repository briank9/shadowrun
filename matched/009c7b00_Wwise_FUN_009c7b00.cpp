// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f6511c, clears +0x04 and +0x08 of the object and returns the object.
// NAME: Wwise_Obj_ctor_009c7b00
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    S* Wwise_FUN_009c7b00();
};

// FUNCTION: 009c7b00
S* S::Wwise_FUN_009c7b00()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    f_8 = 0;
    return this;
}
