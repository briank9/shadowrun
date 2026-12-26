// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleFrictionDescription as it was in version 3.3.0-b1 of the library, at 0197c0ec: size not given, 3 members (wheelDistance, chassisMassInv, axleDescr).
// NAME: HavokClass_Init_hkVehicleFrictionDescription_330b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed5660
hkClass g_StaticInit_00ed5660(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
