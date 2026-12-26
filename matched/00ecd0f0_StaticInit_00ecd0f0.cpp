// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshShapeSubpart as it was in version 3.3.0-r1 of the library, at 01975ea0: size not given, 13 members (vertexBase, vertexStriding, numVertices, indexBase, stridingType, materialIndexStridingType and 7 more).
// NAME: HavokClass_Init_hkMeshShapeSubpart_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecd0f0
hkClass g_StaticInit_00ecd0f0(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xd, 0);
