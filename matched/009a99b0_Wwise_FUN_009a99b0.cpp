// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the vtable 00f63530 (the base sound node), clears +0x04, +0x08 and +0x0c of the object, sets +0x10 to 1 and returns the object.
// NAME: Wwise_Obj_Init_009a99b0
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    S* Wwise_FUN_009a99b0();
};

// FUNCTION: 009a99b0
S* S::Wwise_FUN_009a99b0()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 1;
    return this;
}
