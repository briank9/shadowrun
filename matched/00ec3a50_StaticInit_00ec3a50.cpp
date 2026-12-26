// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultEngine as it was in version 4.0.0-r1 of the library, at 0196f03c: size not given, derived from hkVehicleEngine, 10 members (minRPM, optRPM, maxRPM, maxTorque, torqueFactorAtMinRPM, torqueFactorAtMaxRPM and 4 more).
// NAME: HavokClass_Init_hkVehicleDefaultEngine_400r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec3a50
hkClass g_StaticInit_00ec3a50(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0xa, 0);
