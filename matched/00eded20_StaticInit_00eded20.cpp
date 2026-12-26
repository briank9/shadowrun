// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkDefaultExtractedMotion as it was in version 3.0.0 of the library, at 01983004: size not given, derived from hkExtractedMotion, 5 members (period, up, forward, timeSlice, motionTrack).
// NAME: HavokClass_Init_hkDefaultExtractedMotion_300
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eded20
hkClass g_StaticInit_00eded20(e_0, e_1, 0, 0, 0, 0, 0, e_7, 5, 0);
