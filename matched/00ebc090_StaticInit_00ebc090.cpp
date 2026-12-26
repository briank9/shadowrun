// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbClipGenerator as it was in version 4.0.2-r1 of the library, at 01969714: size not given, derived from hkbGenerator, 14 members (mode, cropStartAmountLocalTime, cropEndAmountLocalTime, startTime, playbackSpeed, enforcedDuration and 8 more), 1 enum (PlaybackMode).
// NAME: HavokClass_Init_hkbClipGenerator_402r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00ebc090
hkClass g_StaticInit_00ebc090(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 0xe, e_9);
