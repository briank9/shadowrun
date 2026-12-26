// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxMaterial as it was in version 3.1.0 of the library, at 0198130c: size not given, 7 members (name, stages, diffuseColor, ambientColor, specularColor, emissiveColor and 1 more), 1 enum (TextureType).
// NAME: HavokClass_Init_hkxMaterial_310
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00edc600
hkClass g_StaticInit_00edc600(e_0, 0, 0, 0, 0, e_5, 1, e_7, 7, 0);
