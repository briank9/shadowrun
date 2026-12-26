// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleEngine as it was in version 3.3.0-r1 of the library, at 0197734c: size not given, derived from hkReferencedObject, no members of its own.
// NAME: HavokClass_Init_hkVehicleEngine_330r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ecece0
hkClass g_StaticInit_00ecece0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
