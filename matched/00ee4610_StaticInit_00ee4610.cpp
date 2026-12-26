// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkTyremarksWheel as it was in version 4.5.0-r1 of the library, at 0198702c: size 28 bytes, derived from hkReferencedObject, 3 members (currentPosition, numPoints, tyremarkPoints).
// NAME: HavokClass_Init_hkTyremarksWheel_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee4610
hkClass g_StaticInit_00ee4610(e_0, e_1, 0x1c, 0, 0, 0, 0, e_7, 3, 0);
