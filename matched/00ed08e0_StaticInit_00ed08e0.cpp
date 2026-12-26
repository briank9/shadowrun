// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkTriPatchTriangle as it was in version 3.3.0-b2 of the library, at 019787d4: size not given, 4 members (rotatedPlaneEquations, neighbours, shapeKey, referenceCountAndConnectivity).
// NAME: HavokClass_Init_hkTriPatchTriangle_330b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed08e0
hkClass g_StaticInit_00ed08e0(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
