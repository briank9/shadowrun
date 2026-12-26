// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleSuspension as it was in version 3.2.0 of the library, at 01980be0: size not given, derived from hkReferencedObject, 1 member (wheelParams).
// NAME: HavokClass_Init_hkVehicleSuspension_320
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edbc50
hkClass g_StaticInit_00edbc50(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
