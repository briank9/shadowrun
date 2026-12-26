// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDataWheelComponentParams as it was in version 4.5.0-b1 of the library, at 0195f9dc: size not given, 10 members (radius, mass, width, friction, viscosityFriction, maxFriction and 4 more).
// NAME: HavokClass_Init_hkVehicleDataWheelComponentParams_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eae9d0
hkClass g_StaticInit_00eae9d0(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xa, 0);
