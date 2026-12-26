// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleFrictionDescription as it was in version 4.0.0-b2 of the library, at 01972078: size not given, 3 members (wheelDistance, chassisMassInv, axleDescr).
// NAME: HavokClass_Init_hkVehicleFrictionDescription_400b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec7c20
hkClass g_StaticInit_00ec7c20(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
