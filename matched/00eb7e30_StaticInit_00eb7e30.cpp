// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbClipGenerator as it was in version 4.0.3-r1 of the library, at 0196666c: size not given, derived from hkbGenerator, 15 members (mode, cropStartAmountLocalTime, cropEndAmountLocalTime, startTime, playbackSpeed, enforcedDuration and 9 more), 1 enum (PlaybackMode).
// NAME: HavokClass_Init_hkbClipGenerator_403r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00eb7e30
hkClass g_StaticInit_00eb7e30(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 0xf, e_9);
