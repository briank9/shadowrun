// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkDeltaCompressedSkeletalAnimation as it was in version 4.0.2-r1 of the library, at 01969390: size not given, derived from hkSkeletalAnimation, 7 members (numberOfPoses, blockSize, qFormat, quantizedData, staticMask, staticDOFs and 1 more).
// NAME: HavokClass_Init_hkDeltaCompressedSkeletalAnimation_402r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebbbd0
hkClass g_StaticInit_00ebbbd0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, 0);
