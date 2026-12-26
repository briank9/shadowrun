// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkRigidBodyDeactivator: sets its vtable and one reference.
// NAME: hkRigidBodyDeactivator_ctor_00ab2500
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00ab2500();
};

// FUNCTION: 00ab2500
S* S::Havok_FUN_00ab2500()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
