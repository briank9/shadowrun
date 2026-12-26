// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDataWheelComponentParams as it was in version 3.1.0 of the library, at 019829f8: size not given, 9 members (radius, mass, width, friction, viscosityFriction, maxFriction and 3 more).
// NAME: HavokClass_Init_hkVehicleDataWheelComponentParams_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ede510
hkClass g_StaticInit_00ede510(e_0, 0, 0, 0, 0, 0, 0, e_7, 9, 0);
