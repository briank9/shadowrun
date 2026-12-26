// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultBrakeWheelBrakingProperties as it was in version 4.0.2-r1 of the library, at 0196bf70: size not given, 3 members (maxBreakingTorque, minPedalInputToBlock, isConnectedToHandbrake).
// NAME: HavokClass_Init_hkVehicleDefaultBrakeWheelBrakingProperties_402r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebf7c0
hkClass g_StaticInit_00ebf7c0(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
