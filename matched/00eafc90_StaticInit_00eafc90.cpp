// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbBlendingTransitionEffect as it was in version 4.1.0-r1 of the library, at 019607a4: size not given, derived from hkbTransitionEffect, 12 members (duration, toGeneratorStartTime, flags, endMode, fromGenerator, toGenerator and 6 more), 2 enums (FlagsBTBits, EndModeBT).
// NAME: HavokClass_Init_hkbBlendingTransitionEffect_410r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eafc90
hkClass g_StaticInit_00eafc90(e_0, e_1, 0, 0, 0, e_5, 2, e_7, 0xc, 0);
