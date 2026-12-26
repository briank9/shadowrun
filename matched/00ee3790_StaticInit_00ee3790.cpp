// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxMaterial as it was in version 4.5.0-r1 of the library, at 01986654: size 112 bytes, derived from hkxAttributeHolder, 8 members (name, stages, diffuseColor, ambientColor, specularColor, emissiveColor and 2 more), 1 enum (TextureType).
// NAME: HavokClass_Init_hkxMaterial_450r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee3790
hkClass g_StaticInit_00ee3790(e_0, e_1, 0x70, 0, 0, e_5, 1, e_7, 8, 0);
