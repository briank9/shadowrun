// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkTriSampledHeightFieldCollection as it was in version 4.5.0-b1 of the library, at 0195e608: size not given, derived from hkShapeCollection, 2 members (heightfield, radius).
// NAME: HavokClass_Init_hkTriSampledHeightFieldCollection_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eacea0
hkClass g_StaticInit_00eacea0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
