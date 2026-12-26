// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStorageMeshShapeSubpartStorage as it was in version 3.3.0-a2 of the library, at 0197d454: size not given, 6 members (vertices, indices16, indices32, materialIndices, materials, materialIndices16).
// NAME: HavokClass_Init_hkStorageMeshShapeSubpartStorage_330a2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed70e0
hkClass g_StaticInit_00ed70e0(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
