// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshMaterial as it was in version 4.1.0-r1 of the library, at 019615b4: size not given, 1 member (filterInfo).
// NAME: HavokClass_Init_hkMeshMaterial_410r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb1000
hkClass g_StaticInit_00eb1000(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
