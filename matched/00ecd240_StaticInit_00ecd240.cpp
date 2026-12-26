// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPlaneShape as it was in version 3.3.0-r1 of the library, at 01975f9c: size not given, derived from hkHeightFieldShape, 3 members (plane, aabbCenter, aabbHalfExtents).
// NAME: HavokClass_Init_hkPlaneShape_330r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecd240
hkClass g_StaticInit_00ecd240(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
