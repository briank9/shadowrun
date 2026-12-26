// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDriverInput as it was in version 4.5.0-r1 of the library, at 01986dec: size 8 bytes, derived from hkReferencedObject, no members of its own.
// NAME: HavokClass_Init_hkVehicleDriverInput_450r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ee4310
hkClass g_StaticInit_00ee4310(e_0, e_1, 8, 0, 0, 0, 0, 0, 0, 0);
