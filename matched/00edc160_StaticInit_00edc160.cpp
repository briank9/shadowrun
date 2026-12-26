// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSkeletonMapperDataChainMapping as it was in version 3.1.0 of the library, at 01980fac: size not given, 6 members (startBoneA, endBoneA, startBoneB, endBoneB, startAFromBTransform, endAFromBTransform).
// NAME: HavokClass_Init_hkSkeletonMapperDataChainMapping_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edc160
hkClass g_StaticInit_00edc160(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
