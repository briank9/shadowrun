// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStorageExtendedMeshShapeMeshSubpartStorage as it was in version 4.5.0-r1 of the library, at 0195bf9c: size 80 bytes, derived from hkReferencedObject, 6 members (vertices, indices16, indices32, materialIndices, materials, materialIndices16).
// NAME: HavokClass_Init_hkStorageExtendedMeshShapeMeshSubpartStorage_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea9c70
hkClass g_StaticInit_00ea9c70(e_0, e_1, 0x50, 0, 0, 0, 0, e_7, 6, 0);
