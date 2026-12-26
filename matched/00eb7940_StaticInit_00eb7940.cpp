// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkDeltaCompressedSkeletalAnimationQuantizationFormat as it was in version 4.0.3-r1 of the library, at 019662c4: size not given, 5 members (maxBitWidth, preserved, offset, scale, bitWidth).
// NAME: HavokClass_Init_hkDeltaCompressedSkeletalAnimationQuantizationFormat_403r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb7940
hkClass g_StaticInit_00eb7940(e_0, 0, 0, 0, 0, 0, 0, e_7, 5, 0);
