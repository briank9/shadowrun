// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCylinderShape as it was in version 3.3.0-r1 of the library, at 01975dc8: size not given, derived from hkConvexShape, 5 members (cylRadius, vertexA, vertexB, perpendicular1, perpendicular2), 1 enum (VertexIdEncoding).
// NAME: HavokClass_Init_hkCylinderShape_330r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eccfc0
hkClass g_StaticInit_00eccfc0(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 5, 0);
