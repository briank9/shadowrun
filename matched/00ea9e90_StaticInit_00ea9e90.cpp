// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkFastMeshShape as it was in version 4.5.0-r1 of the library, at 0195c128: size 96 bytes, derived from hkMeshShape, no members of its own.
// NAME: HavokClass_Init_hkFastMeshShape_450r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ea9e90
hkClass g_StaticInit_00ea9e90(e_0, e_1, 0x60, 0, 0, 0, 0, 0, 0, 0);
