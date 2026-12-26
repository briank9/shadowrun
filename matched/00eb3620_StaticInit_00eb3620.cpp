// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWaveletSkeletalAnimation as it was in version 4.1.0-b1 of the library, at 019631b0: size not given, derived from hkSkeletalAnimation, 10 members (numberOfPoses, blockSize, qFormat, staticMaskIdx, staticDOFsIdx, blockIndexIdx and 4 more).
// NAME: HavokClass_Init_hkWaveletSkeletalAnimation_410b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb3620
hkClass g_StaticInit_00eb3620(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0xa, 0);
