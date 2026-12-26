// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSkeletonMapperDataSimpleMapping as it was in version 3.3.0-b1 of the library, at 01979ee4: size not given, 3 members (boneA, boneB, aFromBTransform).
// NAME: HavokClass_Init_hkSkeletonMapperDataSimpleMapping_330b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed2810
hkClass g_StaticInit_00ed2810(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
