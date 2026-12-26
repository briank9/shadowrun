// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkDeltaCompressedSkeletalAnimationQuantizationFormat as it was in version 4.5.0-b1 of the library, at 0195c6d0: size not given, 6 members (maxBitWidth, preserved, numD, offsetIdx, scaleIdx, bitWidthIdx).
// NAME: HavokClass_Init_hkDeltaCompressedSkeletalAnimationQuantizationFormat_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaa370
hkClass g_StaticInit_00eaa370(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
