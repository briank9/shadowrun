// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultSuspensionWheelSpringSuspensionParameters as it was in version 4.0.0-b1 of the library, at 01974e08: size not given, 3 members (strength, dampingCompression, dampingRelaxation).
// NAME: HavokClass_Init_hkVehicleDefaultSuspensionWheelSpringSuspensionParameters_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecba30
hkClass g_StaticInit_00ecba30(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
