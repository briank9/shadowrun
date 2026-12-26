// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleWheelCollide as it was in version 4.5.0-r1 of the library, at 01986ccc: size 12 bytes, derived from hkReferencedObject, 1 member (alreadyUsed).
// NAME: HavokClass_Init_hkVehicleWheelCollide_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee4190
hkClass g_StaticInit_00ee4190(e_0, e_1, 0xc, 0, 0, 0, 0, e_7, 1, 0);
