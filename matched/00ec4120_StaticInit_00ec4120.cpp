// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSkeletonMapperData as it was in version 4.0.0-b2 of the library, at 0196f54c: size not given, 6 members (skeletonA, skeletonB, simpleMappings, chainMappings, unmappedBones, keepUnmappedLocal).
// NAME: HavokClass_Init_hkSkeletonMapperData_400b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec4120
hkClass g_StaticInit_00ec4120(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
