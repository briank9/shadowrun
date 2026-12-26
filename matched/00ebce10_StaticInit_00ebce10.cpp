// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxMaterialTextureStage as it was in version 4.0.2-r1 of the library, at 0196a0c8: size not given, 2 members (texture, usageHint).
// NAME: HavokClass_Init_hkxMaterialTextureStage_402r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebce10
hkClass g_StaticInit_00ebce10(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
