// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleDefaultSteering as it was in version 3.3.0-b1 of the library, at 0197c17c: size not given, derived from hkVehicleSteering, 3 members (maxSteeringAngle, maxSpeedFullSteeringAngle, doesWheelSteer).
// NAME: HavokClass_Init_hkVehicleDefaultSteering_330b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed5720
hkClass g_StaticInit_00ed5720(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
