// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleVelocityDamper as it was in version 3.3.0-b1 of the library, at 0197c2e4: size not given, derived from hkReferencedObject, no members of its own.
// NAME: HavokClass_Init_hkVehicleVelocityDamper_330b1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ed5900
hkClass g_StaticInit_00ed5900(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
