// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class MeshShape as it was in version 4.5.0-r1 of the library, at 01279f7c: size 128 bytes, derived from hkStorageMeshShape, 1 member (adeptMaterials).
// NAME: HavokClass_Init_MeshShape_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00e90890
hkClass g_StaticInit_00e90890(e_0, e_1, 0x80, 0, 0, 0, 0, e_7, 1, 0);
