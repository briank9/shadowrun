// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWaveletSkeletalAnimationQuantizationFormat as it was in version 4.1.0-r1 of the library, at 0195ffe8: size not given, 6 members (maxBitWidth, preserved, numD, offsetIdx, scaleIdx, bitWidthIdx).
// NAME: HavokClass_Init_hkWaveletSkeletalAnimationQuantizationFormat_410r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaf200
hkClass g_StaticInit_00eaf200(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
