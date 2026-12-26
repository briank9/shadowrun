// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCylinderShape as it was in version 4.1.0-r1 of the library, at 01961470: size not given, derived from hkConvexShape, 6 members (cylRadius, cylBaseRadiusFactorForHeightFieldCollisions, vertexA, vertexB, perpendicular1, perpendicular2), 1 enum (VertexIdEncoding).
// NAME: HavokClass_Init_hkCylinderShape_410r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00eb0e20
hkClass g_StaticInit_00eb0e20(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 6, e_9);
