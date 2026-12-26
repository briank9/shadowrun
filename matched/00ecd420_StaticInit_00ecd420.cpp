// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkTriangleShape as it was in version 3.3.0-r1 of the library, at 01976104: size not given, derived from hkConvexShape, 3 members (vertexA, vertexB, vertexC).
// NAME: HavokClass_Init_hkTriangleShape_330r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecd420
hkClass g_StaticInit_00ecd420(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
