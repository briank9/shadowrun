// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWaveletCompressedAnimationQuantizationFormat as it was in version 3.0.0 of the library, at 01982f74: size not given, 4 members (bitWidth, preserved, offset, scale).
// NAME: HavokClass_Init_hkWaveletCompressedAnimationQuantizationFormat_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edec60
hkClass g_StaticInit_00edec60(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
