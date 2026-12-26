// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of the listener for near pairs that does nothing.
// NAME: hkNullBroadPhaseListener_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00bdc3b0();
};

// FUNCTION: 00bdc3b0
S* S::Havok_FUN_00bdc3b0()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
