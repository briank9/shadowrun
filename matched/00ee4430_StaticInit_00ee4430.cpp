// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleFrictionDescription as it was in version 4.5.0-r1 of the library, at 01986ec4: size 208 bytes, 3 members (wheelDistance, chassisMassInv, axleDescr).
// NAME: HavokClass_Init_hkVehicleFrictionDescription_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee4430
hkClass g_StaticInit_00ee4430(e_0, 0, 0xd0, 0, 0, 0, 0, e_7, 3, 0);
