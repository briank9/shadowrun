// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultTransmission as it was in version 4.0.3-r1 of the library, at 01969174: size not given, derived from hkVehicleTransmission, 7 members (downshiftRPM, upshiftRPM, primaryTransmissionRatio, clutchDelayTime, reverseGearRatio, gearsRatio and 1 more).
// NAME: HavokClass_Init_hkVehicleDefaultTransmission_403r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebb8f0
hkClass g_StaticInit_00ebb8f0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, 0);
