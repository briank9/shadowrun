// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbBlenderGenerator as it was in version 4.0.0-b1 of the library, at 0197275c: size not given, derived from hkbGenerator, 5 members (referencePoseWeightThreshold, autoComputeSecondGeneratorWeight, sync, children, childDurations).
// NAME: HavokClass_Init_hkbBlenderGenerator_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec8560
hkClass g_StaticInit_00ec8560(e_0, e_1, 0, 0, 0, 0, 0, e_7, 5, 0);
