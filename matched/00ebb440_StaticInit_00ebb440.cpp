// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleData as it was in version 4.0.3-r1 of the library, at 01968df0: size not given, derived from hkReferencedObject, 18 members (gravity, numWheels, chassisOrientation, torqueRollFactor, torquePitchFactor, torqueYawFactor and 12 more).
// NAME: HavokClass_Init_hkVehicleData_403r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebb440
hkClass g_StaticInit_00ebb440(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0x12, 0);
