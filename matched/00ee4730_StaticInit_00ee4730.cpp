// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultVelocityDamper as it was in version 4.5.0-r1 of the library, at 01987104: size 20 bytes, derived from hkVehicleVelocityDamper, 3 members (normalSpinDamping, collisionSpinDamping, collisionThreshold).
// NAME: HavokClass_Init_hkVehicleDefaultVelocityDamper_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee4730
hkClass g_StaticInit_00ee4730(e_0, e_1, 0x14, 0, 0, 0, 0, e_7, 3, 0);
