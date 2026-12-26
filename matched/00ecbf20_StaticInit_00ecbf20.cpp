// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSkeletonMapperDataChainMapping as it was in version 3.3.0-r1 of the library, at 019751b0: size not given, 6 members (startBoneA, endBoneA, startBoneB, endBoneB, startAFromBTransform, endAFromBTransform).
// NAME: HavokClass_Init_hkSkeletonMapperDataChainMapping_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecbf20
hkClass g_StaticInit_00ecbf20(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
