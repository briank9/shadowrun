// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbPoseMatchingGenerator as it was in version 4.5.0-b1 of the library, at 0195cb74: size not given, derived from hkbBlenderGenerator, 10 members (blendSpeed, minSpeedToSwitch, minSwitchTimeNoError, minSwitchTimeFullError, mode, currentMatch and 4 more), 1 enum (MatchingMode).
// NAME: HavokClass_Init_hkbPoseMatchingGenerator_450b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eaa9e0
hkClass g_StaticInit_00eaa9e0(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 0xa, 0);
