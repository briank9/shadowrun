// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBoxShape as it was in version 3.3.0-r1 of the library, at 01975c18: size not given, derived from hkConvexShape, 1 member (halfExtents).
// NAME: HavokClass_Init_hkBoxShape_330r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eccd80
hkClass g_StaticInit_00eccd80(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
