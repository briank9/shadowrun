// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkTriSampledHeightFieldCollection as it was in version 3.0.0 of the library, at 01983c88: size not given, derived from hkShapeCollection, 2 members (heightfield, radius).
// NAME: HavokClass_Init_hkTriSampledHeightFieldCollection_300
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edfe10
hkClass g_StaticInit_00edfe10(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
