// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultTransmission as it was in version 3.3.0-b1 of the library, at 0197c254: size not given, derived from hkVehicleTransmission, 7 members (downshiftRPM, upshiftRPM, primaryTransmissionRatio, clutchDelayTime, reverseGearRatio, gearsRatio and 1 more).
// NAME: HavokClass_Init_hkVehicleDefaultTransmission_330b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed5840
hkClass g_StaticInit_00ed5840(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, 0);
