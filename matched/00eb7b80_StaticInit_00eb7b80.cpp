// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkDefaultAnimatedReferenceFrame as it was in version 4.0.3-r1 of the library, at 01966474: size not given, derived from hkAnimatedReferenceFrame, 4 members (up, forward, duration, referenceFrameSamples).
// NAME: HavokClass_Init_hkDefaultAnimatedReferenceFrame_403r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb7b80
hkClass g_StaticInit_00eb7b80(e_0, e_1, 0, 0, 0, 0, 0, e_7, 4, 0);
