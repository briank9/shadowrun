// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCylinderShape as it was in version 4.5.0-r1 of the library, at 0195c170: size 96 bytes, derived from hkConvexShape, 6 members (cylRadius, cylBaseRadiusFactorForHeightFieldCollisions, vertexA, vertexB, perpendicular1, perpendicular2), 1 enum (VertexIdEncoding).
// NAME: HavokClass_Init_hkCylinderShape_450r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00ea9ef0
hkClass g_StaticInit_00ea9ef0(e_0, e_1, 0x60, 0, 0, e_5, 1, e_7, 6, e_9);
