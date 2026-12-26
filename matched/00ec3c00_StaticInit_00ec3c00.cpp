// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultSuspensionWheelSpringSuspensionParameters as it was in version 4.0.0-r1 of the library, at 0196f180: size not given, 3 members (strength, dampingCompression, dampingRelaxation).
// NAME: HavokClass_Init_hkVehicleDefaultSuspensionWheelSpringSuspensionParameters_400r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec3c00
hkClass g_StaticInit_00ec3c00(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
