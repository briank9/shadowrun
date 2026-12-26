// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultVelocityDamper as it was in version 4.1.0-r1 of the library, at 01962fdc: size not given, derived from hkVehicleVelocityDamper, 3 members (normalSpinDamping, collisionSpinDamping, collisionThreshold).
// NAME: HavokClass_Init_hkVehicleDefaultVelocityDamper_410r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb3390
hkClass g_StaticInit_00eb3390(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
