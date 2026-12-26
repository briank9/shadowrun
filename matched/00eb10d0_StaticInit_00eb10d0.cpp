// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMultiRayShapeRay as it was in version 4.1.0-r1 of the library, at 01961644: size not given, 2 members (start, end).
// NAME: HavokClass_Init_hkMultiRayShapeRay_410r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb10d0
hkClass g_StaticInit_00eb10d0(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
