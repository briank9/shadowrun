// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshShapeSubpart as it was in version 3.0.0 of the library, at 019839dc: size not given, 12 members (vertexBase, vertexStriding, numVertices, indexBase, stridingType, indexStriding and 6 more).
// NAME: HavokClass_Init_hkMeshShapeSubpart_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edfa80
hkClass g_StaticInit_00edfa80(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xc, 0);
