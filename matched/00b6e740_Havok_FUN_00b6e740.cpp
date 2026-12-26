// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkVehicleEngine: sets the number of references at +0x06 to 1, sets the vtable 00fee0fc (hkVehicleEngine) and returns the object.
// NAME: hkVehicleEngine_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00b6e740();
};

// FUNCTION: 00b6e740
S* S::Havok_FUN_00b6e740()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
