// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbBlenderGenerator as it was in version 4.5.0-b1 of the library, at 0195cae4: size not given, derived from hkbGenerator, 7 members (referencePoseWeightThreshold, indexOfSyncMasterChild, flags, children, childFrequencies, frequency and 1 more), 1 enum (BlenderGeneratorFlagBits).
// NAME: HavokClass_Init_hkbBlenderGenerator_450b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00eaa900
hkClass g_StaticInit_00eaa900(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 7, e_9);
