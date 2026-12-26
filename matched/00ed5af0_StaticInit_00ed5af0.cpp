// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkDeltaCompressedSkeletalAnimationQuantizationFormat as it was in version 3.3.0-a2 of the library, at 0197c44c: size not given, 4 members (bitWidth, preserved, offset, scale).
// NAME: HavokClass_Init_hkDeltaCompressedSkeletalAnimationQuantizationFormat_330a2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed5af0
hkClass g_StaticInit_00ed5af0(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
