// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConvexVerticesShapeFourVectors as it was in version 3.2.0 of the library, at 0197f7c4: size not given, 3 members (x, y, z).
// NAME: HavokClass_Init_hkConvexVerticesShapeFourVectors_320
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eda110
hkClass g_StaticInit_00eda110(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
