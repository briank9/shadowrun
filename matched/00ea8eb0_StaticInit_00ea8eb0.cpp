// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkDeltaCompressedSkeletalAnimation as it was in version 4.5.0-r1 of the library, at 0195b5ec: size 100 bytes, derived from hkSkeletalAnimation, 12 members (numberOfPoses, blockSize, qFormat, quantizedDataIdx, quantizedDataSize, staticMaskIdx and 6 more).
// NAME: HavokClass_Init_hkDeltaCompressedSkeletalAnimation_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea8eb0
hkClass g_StaticInit_00ea8eb0(e_0, e_1, 0x64, 0, 0, 0, 0, e_7, 0xc, 0);
