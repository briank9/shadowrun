// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbBinaryBlenderGenerator as it was in version 4.0.0-b1 of the library, at 019726f0: size not given, derived from hkbGenerator, 6 members (blendWeight, blendWeightSpeed, initialBlendWeight, sync, generator, duration).
// NAME: HavokClass_Init_hkbBinaryBlenderGenerator_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec84d0
hkClass g_StaticInit_00ec84d0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 6, 0);
