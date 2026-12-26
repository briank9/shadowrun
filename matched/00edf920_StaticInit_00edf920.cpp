// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConvexVerticesShape as it was in version 3.0.0 of the library, at 019838e0: size not given, derived from hkConvexShape, 5 members (aabbHalfExtents, aabbCenter, rotatedVertices, numVertices, planeEquations).
// NAME: HavokClass_Init_hkConvexVerticesShape_300
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edf920
hkClass g_StaticInit_00edf920(e_0, e_1, 0, 0, 0, 0, 0, e_7, 5, 0);
