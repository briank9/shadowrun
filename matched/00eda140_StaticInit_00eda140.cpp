// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConvexVerticesShape as it was in version 3.2.0 of the library, at 0197f7e8: size not given, derived from hkConvexShape, 5 members (aabbHalfExtents, aabbCenter, rotatedVertices, numVertices, planeEquations).
// NAME: HavokClass_Init_hkConvexVerticesShape_320
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eda140
hkClass g_StaticInit_00eda140(e_0, e_1, 0, 0, 0, 0, 0, e_7, 5, 0);
