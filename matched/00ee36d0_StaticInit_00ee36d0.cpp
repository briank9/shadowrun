// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxMeshUserChannelInfo as it was in version 4.5.0-r1 of the library, at 019865c4: size 16 bytes, derived from hkxAttributeHolder, 2 members (name, className).
// NAME: HavokClass_Init_hkxMeshUserChannelInfo_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee36d0
hkClass g_StaticInit_00ee36d0(e_0, e_1, 0x10, 0, 0, 0, 0, e_7, 2, 0);
