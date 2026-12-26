// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStorageSampledHeightFieldShape as it was in version 3.3.0-b2 of the library, at 01978768: size not given, derived from hkSampledHeightFieldShape, 2 members (storage, triangleFlip).
// NAME: HavokClass_Init_hkStorageSampledHeightFieldShape_330b2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed0850
hkClass g_StaticInit_00ed0850(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
