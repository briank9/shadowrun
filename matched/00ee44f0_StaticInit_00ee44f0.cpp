// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultSuspension as it was in version 4.5.0-r1 of the library, at 01986f54: size 32 bytes, derived from hkVehicleSuspension, 1 member (wheelSpringParams).
// NAME: HavokClass_Init_hkVehicleDefaultSuspension_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee44f0
hkClass g_StaticInit_00ee44f0(e_0, e_1, 0x20, 0, 0, 0, 0, e_7, 1, 0);
