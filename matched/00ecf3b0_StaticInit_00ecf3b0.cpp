// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSkeletonMapperDataChainMapping as it was in version 3.3.0-b2 of the library, at 0197785c: size not given, 6 members (startBoneA, endBoneA, startBoneB, endBoneB, startAFromBTransform, endAFromBTransform).
// NAME: HavokClass_Init_hkSkeletonMapperDataChainMapping_330b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecf3b0
hkClass g_StaticInit_00ecf3b0(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
