// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxMaterial as it was in version 3.0.0 of the library, at 01983268: size not given, 6 members (stages, diffuseColor, ambientColor, specularColor, emissiveColor, subMaterials), 1 enum (TextureType).
// NAME: HavokClass_Init_hkxMaterial_300
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00edf070
hkClass g_StaticInit_00edf070(e_0, 0, 0, 0, 0, e_5, 1, e_7, 6, 0);
