// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStorageExtendedMeshShape as it was in version 4.5.0-r1 of the library, at 0195bfe4: size 128 bytes, derived from hkExtendedMeshShape, 2 members (meshstorage, shapestorage).
// NAME: HavokClass_Init_hkStorageExtendedMeshShape_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea9cd0
hkClass g_StaticInit_00ea9cd0(e_0, e_1, 0x80, 0, 0, 0, 0, e_7, 2, 0);
