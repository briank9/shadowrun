// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkExtendedMeshShape as it was in version 4.1.0-r1 of the library, at 01961500: size not given, derived from hkShapeCollection, 6 members (scaling, numBitsForSubpartIndex, trianglesSubparts, shapesSubparts, radius, pad), 3 enums (IndexStridingType, MaterialIndexStridingType, SubpartType).
// NAME: HavokClass_Init_hkExtendedMeshShape_410r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eb0f10
hkClass g_StaticInit_00eb0f10(e_0, e_1, 0, 0, 0, e_5, 3, e_7, 6, 0);
