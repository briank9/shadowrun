// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleInstanceWheelInfo as it was in version 3.3.0-b1 of the library, at 0197bef4: size not given, 17 members (contactPoint, contactFriction, contactBody, contactShapeKey, hardPointWs, rayEndPointWs and 11 more).
// NAME: HavokClass_Init_hkVehicleInstanceWheelInfo_330b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed53c0
hkClass g_StaticInit_00ed53c0(e_0, 0, 0, 0, 0, 0, 0, e_7, 0x11, 0);
