// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleInstance as it was in version 4.5.0-b1 of the library, at 0195fa48: size not given, derived from hkUnaryAction, 25 members (data, driverInput, steering, engine, transmission, brake and 19 more).
// NAME: HavokClass_Init_hkVehicleInstance_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaea60
hkClass g_StaticInit_00eaea60(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0x19, 0);
