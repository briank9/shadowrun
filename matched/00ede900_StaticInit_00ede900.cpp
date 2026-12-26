// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleTransmission as it was in version 3.1.0 of the library, at 01982cec: size not given, derived from hkReferencedObject, no members of its own.
// NAME: HavokClass_Init_hkVehicleTransmission_310
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ede900
hkClass g_StaticInit_00ede900(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
