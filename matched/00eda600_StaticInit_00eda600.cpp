// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkTriPatchTriangle as it was in version 3.2.0 of the library, at 0197fb6c: size not given, 3 members (neighbours, shapeKey, referenceCountAndConnectivity).
// NAME: HavokClass_Init_hkTriPatchTriangle_320
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eda600
hkClass g_StaticInit_00eda600(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
