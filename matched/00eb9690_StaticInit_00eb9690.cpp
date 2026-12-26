// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshShapeSubpart as it was in version 4.0.3-r1 of the library, at 01967824: size not given, 13 members (vertexBase, vertexStriding, numVertices, indexBase, stridingType, materialIndexStridingType and 7 more).
// NAME: HavokClass_Init_hkMeshShapeSubpart_403r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb9690
hkClass g_StaticInit_00eb9690(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xd, 0);
