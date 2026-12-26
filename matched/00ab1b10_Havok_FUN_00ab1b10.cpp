// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkConstraintMotor: sets its vtable and one reference.
// NAME: hkConstraintMotor_ctor_00ab1b10
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char f_8;
    S* Havok_FUN_00ab1b10();
};

// FUNCTION: 00ab1b10
S* S::Havok_FUN_00ab1b10()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_8 = 0;
    return this;
}
