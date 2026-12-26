// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleTransmission as it was in version 4.0.0-r1 of the library, at 0196f1c8: size not given, derived from hkReferencedObject, no members of its own.
// NAME: HavokClass_Init_hkVehicleTransmission_400r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ec3c60
hkClass g_StaticInit_00ec3c60(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
