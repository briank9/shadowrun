// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDataWheelComponentParams as it was in version 4.1.0-b1 of the library, at 01965d24: size not given, 10 members (radius, mass, width, friction, viscosityFriction, maxFriction and 4 more).
// NAME: HavokClass_Init_hkVehicleDataWheelComponentParams_410b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb71b0
hkClass g_StaticInit_00eb71b0(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xa, 0);
