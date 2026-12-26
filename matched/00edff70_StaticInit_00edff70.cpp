// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleFrictionStatus as it was in version 3.0.0 of the library, at 01983d84: size not given, 1 member (axis).
// NAME: HavokClass_Init_hkVehicleFrictionStatus_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edff70
hkClass g_StaticInit_00edff70(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
