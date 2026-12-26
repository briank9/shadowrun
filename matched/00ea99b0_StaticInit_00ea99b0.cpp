// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkExtendedMeshShapeTrianglesSubpart as it was in version 4.5.0-r1 of the library, at 0195bda4: size 56 bytes, derived from hkExtendedMeshShapeSubpart, 8 members (numTriangleShapes, vertexBase, vertexStriding, numVertices, indexBase, stridingType and 2 more).
// NAME: HavokClass_Init_hkExtendedMeshShapeTrianglesSubpart_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ea99b0
hkClass g_StaticInit_00ea99b0(e_0, e_1, 0x38, 0, 0, 0, 0, e_7, 8, e_9);
