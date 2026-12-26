// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbBinaryBlenderGenerator as it was in version 4.0.2-r1 of the library, at 01969660: size not given, derived from hkbGenerator, 7 members (blendWeight, initialBlendWeight, sync, indexOfSyncMasterChild, generator, childFrequencies and 1 more).
// NAME: HavokClass_Init_hkbBinaryBlenderGenerator_402r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ebbf90
hkClass g_StaticInit_00ebbf90(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, e_9);
