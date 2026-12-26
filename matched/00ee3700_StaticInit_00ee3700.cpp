// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxMesh as it was in version 4.5.0-r1 of the library, at 019865e8: size 16 bytes, 2 members (sections, userChannelInfos).
// NAME: HavokClass_Init_hkxMesh_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee3700
hkClass g_StaticInit_00ee3700(e_0, 0, 0x10, 0, 0, 0, 0, e_7, 2, 0);
