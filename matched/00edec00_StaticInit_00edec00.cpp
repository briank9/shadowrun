// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkDeltaCompressedAnimation as it was in version 3.0.0 of the library, at 01982f2c: size not given, derived from hkSkeletalAnimation, 6 members (numberOfPoses, blockSize, qFormat, quantizedData, staticMask, staticDOFs).
// NAME: HavokClass_Init_hkDeltaCompressedAnimation_300
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edec00
hkClass g_StaticInit_00edec00(e_0, e_1, 0, 0, 0, 0, 0, e_7, 6, 0);
