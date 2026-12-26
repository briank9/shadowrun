// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDataWheelComponentParams as it was in version 3.2.0 of the library, at 01980958: size not given, 9 members (radius, mass, width, friction, viscosityFriction, maxFriction and 3 more).
// NAME: HavokClass_Init_hkVehicleDataWheelComponentParams_320
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edb8f0
hkClass g_StaticInit_00edb8f0(e_0, 0, 0, 0, 0, 0, 0, e_7, 9, 0);
