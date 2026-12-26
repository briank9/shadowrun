// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkAnimationTrackAnnotation as it was in version 3.0.0 of the library, at 01982e9c: size not given, 2 members (time, text).
// NAME: HavokClass_Init_hkAnimationTrackAnnotation_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edeb40
hkClass g_StaticInit_00edeb40(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
