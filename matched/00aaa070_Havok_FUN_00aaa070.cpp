// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkBroadPhaseBorderListener: sets its vtable and one reference.
// NAME: hkBroadPhaseBorderListener_ctor_00aaa070
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00aaa070();
};

// FUNCTION: 00aaa070
S* S::Havok_FUN_00aaa070()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
