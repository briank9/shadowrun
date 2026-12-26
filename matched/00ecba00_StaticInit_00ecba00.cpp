// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVehicleSuspension as it was in version 4.0.0-b1 of the library, at 01974de4: size not given, derived from hkReferencedObject, 1 member (wheelParams).
// NAME: HavokClass_Init_hkVehicleSuspension_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecba00
hkClass g_StaticInit_00ecba00(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
