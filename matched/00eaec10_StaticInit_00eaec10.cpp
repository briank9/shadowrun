// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultAnalogDriverInput as it was in version 4.5.0-b1 of the library, at 0195fb8c: size not given, derived from hkVehicleDriverInput, 4 members (slopeChangePointX, initialSlope, deadZone, autoReverse).
// NAME: HavokClass_Init_hkVehicleDefaultAnalogDriverInput_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaec10
hkClass g_StaticInit_00eaec10(e_0, e_1, 0, 0, 0, 0, 0, e_7, 4, 0);
