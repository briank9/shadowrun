// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStorageMeshShapeSubpartStorage as it was in version 3.0.0 of the library, at 01983bb0: size not given, 5 members (vertices, indices16, indices32, materialIndices, materials).
// NAME: HavokClass_Init_hkStorageMeshShapeSubpartStorage_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edfcf0
hkClass g_StaticInit_00edfcf0(e_0, 0, 0, 0, 0, 0, 0, e_7, 5, 0);
