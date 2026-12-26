// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkConstraintData: sets its vtable and one reference.
// NAME: hkConstraintData_ctor_00ab02a0
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    int f_8;
    S* Havok_FUN_00ab02a0();
};

// FUNCTION: 00ab02a0
S* S::Havok_FUN_00ab02a0()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_8 = 0;
    return this;
}
