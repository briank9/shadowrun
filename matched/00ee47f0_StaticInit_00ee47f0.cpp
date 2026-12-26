// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultAerodynamics as it was in version 4.5.0-r1 of the library, at 01987194: size 48 bytes, derived from hkVehicleAerodynamics, 5 members (airDensity, frontalArea, dragCoefficient, liftCoefficient, extraGravityws).
// NAME: HavokClass_Init_hkVehicleDefaultAerodynamics_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee47f0
hkClass g_StaticInit_00ee47f0(e_0, e_1, 0x30, 0, 0, 0, 0, e_7, 5, 0);
