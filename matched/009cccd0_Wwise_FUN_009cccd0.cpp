// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x04 and +0x08 of the object, sets the vtable 00f6523c and returns the object.
// NAME: Wwise_Obj_ctor_009cccd0
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    S* Wwise_FUN_009cccd0();
};

// FUNCTION: 009cccd0
S* S::Wwise_FUN_009cccd0()
{
    f_4 = 0;
    f_8 = 0;
    f_0 = &g_ref_0_0;
    return this;
}
