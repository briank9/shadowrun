// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWaveletSkeletalAnimationQuantizationFormat as it was in version 4.0.0-b2 of the library, at 0196f450: size not given, 5 members (maxBitWidth, preserved, offset, scale, bitWidth).
// NAME: HavokClass_Init_hkWaveletSkeletalAnimationQuantizationFormat_400b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec3fd0
hkClass g_StaticInit_00ec3fd0(e_0, 0, 0, 0, 0, 0, 0, e_7, 5, 0);
