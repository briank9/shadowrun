// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshMaterial as it was in version 4.0.0-b2 of the library, at 01970848: size not given, 1 member (filterInfo).
// NAME: HavokClass_Init_hkMeshMaterial_400b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec5b30
hkClass g_StaticInit_00ec5b30(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
