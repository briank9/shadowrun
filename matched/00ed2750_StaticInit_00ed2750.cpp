// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWaveletSkeletalAnimation as it was in version 3.3.0-b1 of the library, at 01979e54: size not given, derived from hkSkeletalAnimation, 7 members (numberOfPoses, blockSize, qFormat, quantizedData, staticMask, staticDOFs and 1 more).
// NAME: HavokClass_Init_hkWaveletSkeletalAnimation_330b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed2750
hkClass g_StaticInit_00ed2750(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, 0);
