// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDriverInputStatus as it was in version 3.1.0 of the library, at 01982b3c: size not given, derived from hkReferencedObject, no members of its own.
// NAME: HavokClass_Init_hkVehicleDriverInputStatus_310
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ede6c0
hkClass g_StaticInit_00ede6c0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
