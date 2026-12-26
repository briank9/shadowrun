// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConvexVerticesShape as it was in version 4.5.0-r1 of the library, at 0195be34: size 96 bytes, derived from hkConvexShape, 5 members (aabbHalfExtents, aabbCenter, rotatedVertices, numVertices, planeEquations).
// NAME: HavokClass_Init_hkConvexVerticesShape_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea9a80
hkClass g_StaticInit_00ea9a80(e_0, e_1, 0x60, 0, 0, 0, 0, e_7, 5, 0);
