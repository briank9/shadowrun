// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbBinaryBlenderGenerator as it was in version 4.0.0-r1 of the library, at 0196c6e4: size not given, derived from hkbGenerator, 6 members (blendWeight, initialBlendWeight, sync, generator, durationRatio, speed0).
// NAME: HavokClass_Init_hkbBinaryBlenderGenerator_400r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ec01c0
hkClass g_StaticInit_00ec01c0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 6, e_9);
