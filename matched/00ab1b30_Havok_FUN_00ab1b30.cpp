// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkLimitedForceConstraintMotor: sets its vtable and one reference.
// NAME: hkLimitedForceConstraintMotor_ctor_00ab1b30
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char f_8;
    S* Havok_FUN_00ab1b30();
};

// FUNCTION: 00ab1b30
S* S::Havok_FUN_00ab1b30()
{
    f_6 = 1;
    f_8 = 0;
    f_0 = &g_ref_0_0;
    return this;
}
