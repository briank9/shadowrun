// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxMaterialTextureStage as it was in version 3.3.0-r1 of the library, at 019756e4: size not given, 2 members (texture, usageHint).
// NAME: HavokClass_Init_hkxMaterialTextureStage_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecc670
hkClass g_StaticInit_00ecc670(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
