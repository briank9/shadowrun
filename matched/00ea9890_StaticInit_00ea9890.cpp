// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMeshShape as it was in version 4.5.0-r1 of the library, at 0195bcf0: size 96 bytes, derived from hkShapeCollection, 7 members (scaling, numBitsForSubpartIndex, subparts, weldingInfo, weldingType, radius and 1 more), 2 enums (IndexStridingType, MaterialIndexStridingType).
// NAME: HavokClass_Init_hkMeshShape_450r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00ea9890
hkClass g_StaticInit_00ea9890(e_0, e_1, 0x60, 0, 0, e_5, 2, e_7, 7, e_9);
