// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConvexVerticesShapeFourVectors as it was in version 3.1.0 of the library, at 01981918: size not given, 3 members (x, y, z).
// NAME: HavokClass_Init_hkConvexVerticesShapeFourVectors_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edce20
hkClass g_StaticInit_00edce20(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
