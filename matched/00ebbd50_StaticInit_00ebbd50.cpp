// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSkeletonMapperDataChainMapping as it was in version 4.0.2-r1 of the library, at 019694b0: size not given, 6 members (startBoneA, endBoneA, startBoneB, endBoneB, startAFromBTransform, endAFromBTransform).
// NAME: HavokClass_Init_hkSkeletonMapperDataChainMapping_402r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebbd50
hkClass g_StaticInit_00ebbd50(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
