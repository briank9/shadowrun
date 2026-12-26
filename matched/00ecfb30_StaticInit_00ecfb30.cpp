// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxMaterial as it was in version 3.3.0-b2 of the library, at 01977db4: size not given, 8 members (name, stages, diffuseColor, ambientColor, specularColor, emissiveColor and 2 more), 1 enum (TextureType).
// NAME: HavokClass_Init_hkxMaterial_330b2
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ecfb30
hkClass g_StaticInit_00ecfb30(e_0, 0, 0, 0, 0, e_5, 1, e_7, 8, 0);
