// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMultiRayShapeRay as it was in version 3.3.0-r1 of the library, at 01975f0c: size not given, 2 members (start, end).
// NAME: HavokClass_Init_hkMultiRayShapeRay_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecd180
hkClass g_StaticInit_00ecd180(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
