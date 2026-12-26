// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleFrictionDescriptionAxisDescription as it was in version 4.0.3-r1 of the library, at 01968fe8: size not given, 10 members (frictionCircleYtab, xStep, xStart, wheelSurfaceInertia, wheelSurfaceInertiaInv, wheelChassisMassRatio and 4 more).
// NAME: HavokClass_Init_hkVehicleFrictionDescriptionAxisDescription_403r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebb6e0
hkClass g_StaticInit_00ebb6e0(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xa, 0);
