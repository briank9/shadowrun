// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultBrakeWheelBrakingProperties as it was in version 4.5.0-b1 of the library, at 0195fad8: size not given, 3 members (maxBreakingTorque, minPedalInputToBlock, isConnectedToHandbrake).
// NAME: HavokClass_Init_hkVehicleDefaultBrakeWheelBrakingProperties_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaeb20
hkClass g_StaticInit_00eaeb20(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
