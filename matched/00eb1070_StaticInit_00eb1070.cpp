// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshShape as it was in version 4.1.0-r1 of the library, at 019615fc: size not given, derived from hkShapeCollection, 5 members (scaling, numBitsForSubpartIndex, subparts, radius, pad), 2 enums (IndexStridingType, MaterialIndexStridingType).
// NAME: HavokClass_Init_hkMeshShape_410r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eb1070
hkClass g_StaticInit_00eb1070(e_0, e_1, 0, 0, 0, e_5, 2, e_7, 5, 0);
