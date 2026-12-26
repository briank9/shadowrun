// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleFrictionStatus as it was in version 4.0.0-b2 of the library, at 019720c0: size not given, 1 member (axis).
// NAME: HavokClass_Init_hkVehicleFrictionStatus_400b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec7c80
hkClass g_StaticInit_00ec7c80(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
