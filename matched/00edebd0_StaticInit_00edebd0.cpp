// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkDeltaCompressedAnimationQuantizationFormat as it was in version 3.0.0 of the library, at 01982f08: size not given, 4 members (bitWidth, preserved, offset, scale).
// NAME: HavokClass_Init_hkDeltaCompressedAnimationQuantizationFormat_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edebd0
hkClass g_StaticInit_00edebd0(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
