// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshShape as it was in version 4.0.0-r1 of the library, at 0196d8c0: size not given, derived from hkShapeCollection, 5 members (scaling, numBitsForSubpartIndex, subparts, radius, pad), 2 enums (IndexStridingType, MaterialIndexStridingType).
// NAME: HavokClass_Init_hkMeshShape_400r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ec1a60
hkClass g_StaticInit_00ec1a60(e_0, e_1, 0, 0, 0, e_5, 2, e_7, 5, 0);
