// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleRaycastWheelCollide as it was in version 3.3.0-a2 of the library, at 0197e9d8: size not given, derived from hkVehicleWheelCollide, 3 members (wheelCollisionFilterInfo, phantom, rejectRayChassisListener).
// NAME: HavokClass_Init_hkVehicleRaycastWheelCollide_330a2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed8df0
hkClass g_StaticInit_00ed8df0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
