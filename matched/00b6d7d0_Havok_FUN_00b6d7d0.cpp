// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Constructor of a hkVehicleVelocityDamper: sets its vtable and one reference.
// NAME: hkVehicleVelocityDamper_ctor_00b6d7d0
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00b6d7d0();
};

// FUNCTION: 00b6d7d0
S* S::Havok_FUN_00b6d7d0()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
