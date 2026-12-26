// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleRaycastWheelCollide as it was in version 4.5.0-r1 of the library, at 01987098: size 36 bytes, derived from hkVehicleWheelCollide, 3 members (wheelCollisionFilterInfo, phantom, rejectRayChassisListener).
// NAME: HavokClass_Init_hkVehicleRaycastWheelCollide_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee46a0
hkClass g_StaticInit_00ee46a0(e_0, e_1, 0x24, 0, 0, 0, 0, e_7, 3, 0);
