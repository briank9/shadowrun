// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSampledHeightFieldBase as it was in version 3.0.0 of the library, at 01983afc: size not given, derived from hkHeightFieldShape, 8 members (xRes, zRes, triangleFlip, heightCenter, intToFloatScale, floatToIntScale and 2 more).
// NAME: HavokClass_Init_hkSampledHeightFieldBase_300
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edfc00
hkClass g_StaticInit_00edfc00(e_0, e_1, 0, 0, 0, 0, 0, e_7, 8, 0);
