// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleVelocityDamper as it was in version 4.0.3-r1 of the library, at 01969204: size not given, derived from hkReferencedObject, no members of its own.
// NAME: HavokClass_Init_hkVehicleVelocityDamper_403r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ebb9b0
hkClass g_StaticInit_00ebb9b0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
