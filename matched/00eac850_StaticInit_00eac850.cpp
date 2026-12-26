// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkExtendedMeshShape as it was in version 4.5.0-b1 of the library, at 0195e188: size not given, derived from hkShapeCollection, 8 members (scaling, numBitsForSubpartIndex, trianglesSubparts, shapesSubparts, weldingInfo, weldingType and 2 more), 3 enums (IndexStridingType, MaterialIndexStridingType, SubpartType).
// NAME: HavokClass_Init_hkExtendedMeshShape_450b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00eac850
hkClass g_StaticInit_00eac850(e_0, e_1, 0, 0, 0, e_5, 3, e_7, 8, e_9);
