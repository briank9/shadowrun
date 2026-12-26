// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshShape as it was in version 4.0.0-b1 of the library, at 0197383c: size not given, derived from hkShapeCollection, 5 members (scaling, numBitsForSubpartIndex, subparts, radius, pad), 2 enums (IndexStridingType, MaterialIndexStridingType).
// NAME: HavokClass_Init_hkMeshShape_400b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ec9cc0
hkClass g_StaticInit_00ec9cc0(e_0, e_1, 0, 0, 0, e_5, 2, e_7, 5, 0);
