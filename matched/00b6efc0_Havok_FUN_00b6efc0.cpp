// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkVehicleAerodynamics: sets the number of references at +0x06 to 1, sets the vtable 00fee144 (hkVehicleAerodynamics) and returns the object.
// NAME: hkVehicleAerodynamics_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00b6efc0();
};

// FUNCTION: 00b6efc0
S* S::Havok_FUN_00b6efc0()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
