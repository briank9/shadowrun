// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbClipGenerator as it was in version 4.5.0-b1 of the library, at 0195cb2c: size not given, derived from hkbGenerator, 16 members (mode, cropStartAmountLocalTime, cropEndAmountLocalTime, startTime, playbackSpeed, enforcedDuration and 10 more), 2 enums (PlaybackMode, ClipGeneratorFlags).
// NAME: HavokClass_Init_hkbClipGenerator_450b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eaa970
hkClass g_StaticInit_00eaa970(e_0, e_1, 0, 0, 0, e_5, 2, e_7, 0x10, 0);
