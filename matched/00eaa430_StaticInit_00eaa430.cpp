// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWaveletSkeletalAnimation as it was in version 4.5.0-b1 of the library, at 0195c760: size not given, derived from hkSkeletalAnimation, 10 members (numberOfPoses, blockSize, qFormat, staticMaskIdx, staticDOFsIdx, blockIndexIdx and 4 more).
// NAME: HavokClass_Init_hkWaveletSkeletalAnimation_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaa430
hkClass g_StaticInit_00eaa430(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0xa, 0);
