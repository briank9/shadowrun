// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshShapeSubpart as it was in version 4.5.0-r1 of the library, at 0195bccc: size 52 bytes, 14 members (vertexBase, vertexStriding, numVertices, indexBase, stridingType, materialIndexStridingType and 8 more).
// NAME: HavokClass_Init_hkMeshShapeSubpart_450r1
extern char e_0[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ea9850
hkClass g_StaticInit_00ea9850(e_0, 0, 0x34, 0, 0, 0, 0, e_7, 0xe, e_9);
