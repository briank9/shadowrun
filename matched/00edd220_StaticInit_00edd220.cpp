// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStorageMeshShapeSubpartStorage as it was in version 3.1.0 of the library, at 01981c0c: size not given, 6 members (vertices, indices16, indices32, materialIndices, materials, materialIndices16).
// NAME: HavokClass_Init_hkStorageMeshShapeSubpartStorage_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edd220
hkClass g_StaticInit_00edd220(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
