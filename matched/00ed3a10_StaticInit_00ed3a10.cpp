// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshShapeSubpart as it was in version 3.3.0-b1 of the library, at 0197abf8: size not given, 13 members (vertexBase, vertexStriding, numVertices, indexBase, stridingType, materialIndexStridingType and 7 more).
// NAME: HavokClass_Init_hkMeshShapeSubpart_330b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed3a10
hkClass g_StaticInit_00ed3a10(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xd, 0);
