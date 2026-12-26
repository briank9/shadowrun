// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleSteering as it was in version 3.2.0 of the library, at 01980b74: size not given, derived from hkReferencedObject, no members of its own.
// NAME: HavokClass_Init_hkVehicleSteering_320
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00edbbc0
hkClass g_StaticInit_00edbbc0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
