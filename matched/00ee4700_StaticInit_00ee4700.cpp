// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultAnalogDriverInput as it was in version 4.5.0-r1 of the library, at 019870e0: size 24 bytes, derived from hkVehicleDriverInput, 4 members (slopeChangePointX, initialSlope, deadZone, autoReverse).
// NAME: HavokClass_Init_hkVehicleDefaultAnalogDriverInput_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee4700
hkClass g_StaticInit_00ee4700(e_0, e_1, 0x18, 0, 0, 0, 0, e_7, 4, 0);
