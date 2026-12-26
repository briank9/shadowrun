// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSkeletonMapperData as it was in version 3.1.0 of the library, at 01980fd0: size not given, 6 members (skeletonA, skeletonB, simpleMappings, chainMappings, unmappedBones, keepUnmappedLocal).
// NAME: HavokClass_Init_hkSkeletonMapperData_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edc190
hkClass g_StaticInit_00edc190(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
