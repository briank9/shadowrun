// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultTransmission as it was in version 4.5.0-r1 of the library, at 01987128: size 52 bytes, derived from hkVehicleTransmission, 7 members (downshiftRPM, upshiftRPM, primaryTransmissionRatio, clutchDelayTime, reverseGearRatio, gearsRatio and 1 more).
// NAME: HavokClass_Init_hkVehicleDefaultTransmission_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee4760
hkClass g_StaticInit_00ee4760(e_0, e_1, 0x34, 0, 0, 0, 0, e_7, 7, 0);
