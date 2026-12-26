// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshShape as it was in version 3.3.0-b2 of the library, at 01978570: size not given, derived from hkShapeCollection, 4 members (scaling, numBitsForSubpartIndex, subparts, radius), 2 enums (IndexStridingType, MaterialIndexStridingType).
// NAME: HavokClass_Init_hkMeshShape_330b2
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ed05b0
hkClass g_StaticInit_00ed05b0(e_0, e_1, 0, 0, 0, e_5, 2, e_7, 4, 0);
