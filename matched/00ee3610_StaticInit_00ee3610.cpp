// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxSkinBinding as it was in version 4.5.0-r1 of the library, at 01986534: size 96 bytes, 4 members (mesh, mapping, bindPose, initSkinTransform).
// NAME: HavokClass_Init_hkxSkinBinding_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee3610
hkClass g_StaticInit_00ee3610(e_0, 0, 0x60, 0, 0, 0, 0, e_7, 4, 0);
