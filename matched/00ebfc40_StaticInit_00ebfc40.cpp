// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultVelocityDamper as it was in version 4.0.2-r1 of the library, at 0196c2d0: size not given, derived from hkVehicleVelocityDamper, 3 members (normalSpinDamping, collisionSpinDamping, collisionThreshold).
// NAME: HavokClass_Init_hkVehicleDefaultVelocityDamper_402r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebfc40
hkClass g_StaticInit_00ebfc40(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
