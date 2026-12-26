// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStorageMeshShape as it was in version 4.5.0-r1 of the library, at 0195bf78: size 112 bytes, derived from hkMeshShape, 1 member (storage).
// NAME: HavokClass_Init_hkStorageMeshShape_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea9c40
hkClass g_StaticInit_00ea9c40(e_0, e_1, 0x70, 0, 0, 0, 0, e_7, 1, 0);
