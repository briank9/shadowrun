// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSkeletonMapperDataSimpleMapping as it was in version 4.5.0-b1 of the library, at 0195c7f0: size not given, 3 members (boneA, boneB, aFromBTransform).
// NAME: HavokClass_Init_hkSkeletonMapperDataSimpleMapping_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaa4f0
hkClass g_StaticInit_00eaa4f0(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
