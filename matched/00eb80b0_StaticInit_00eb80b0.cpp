// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbPoseMatchingModifier as it was in version 4.0.3-r1 of the library, at 01966840: size not given, derived from hkbModifier, 17 members (hysteresis, blendSpeed, playbackSpeed, doneEventLeadTime, mode, annotationName and 11 more), 1 enum (ModePMAM).
// NAME: HavokClass_Init_hkbPoseMatchingModifier_403r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00eb80b0
hkClass g_StaticInit_00eb80b0(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 0x11, e_9);
