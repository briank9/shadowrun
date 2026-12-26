// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkTriangleShape as it was in version 4.5.0-r1 of the library, at 0195bea0: size 96 bytes, derived from hkConvexShape, 7 members (weldingInfo, weldingType, isExtruded, vertexA, vertexB, vertexC and 1 more).
// NAME: HavokClass_Init_hkTriangleShape_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ea9b20
hkClass g_StaticInit_00ea9b20(e_0, e_1, 0x60, 0, 0, 0, 0, e_7, 7, e_9);
