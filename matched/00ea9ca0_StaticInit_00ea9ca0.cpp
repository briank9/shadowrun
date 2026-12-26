// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStorageExtendedMeshShapeShapeSubpartStorage as it was in version 4.5.0-r1 of the library, at 0195bfc0: size 56 bytes, derived from hkReferencedObject, 4 members (shapes, materialIndices, materials, materialIndices16).
// NAME: HavokClass_Init_hkStorageExtendedMeshShapeShapeSubpartStorage_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea9ca0
hkClass g_StaticInit_00ea9ca0(e_0, e_1, 0x38, 0, 0, 0, 0, e_7, 4, 0);
