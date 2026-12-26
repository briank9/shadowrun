// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleInstance as it was in version 3.3.0-r1 of the library, at 019771e4: size not given, derived from hkUnaryAction, 26 members (data, driverInput, steering, engine, transmission, brake and 20 more).
// NAME: HavokClass_Init_hkVehicleInstance_330r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eceb00
hkClass g_StaticInit_00eceb00(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0x1a, 0);
