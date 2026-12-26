// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbBlendingTransitionEffect as it was in version 4.0.3-r1 of the library, at 01966aec: size not given, derived from hkbTransitionEffect, 12 members (duration, toGeneratorStartTime, flags, endMode, fromGenerator, toGenerator and 6 more), 2 enums (FlagsBTBits, EndModeBT).
// NAME: HavokClass_Init_hkbBlendingTransitionEffect_403r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00eb8460
hkClass g_StaticInit_00eb8460(e_0, e_1, 0, 0, 0, e_5, 2, e_7, 0xc, e_9);
