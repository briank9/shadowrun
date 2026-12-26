// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSampledHeightFieldShape as it was in version 4.5.0-b1 of the library, at 0195e410: size not given, derived from hkHeightFieldShape, 7 members (xRes, zRes, heightCenter, intToFloatScale, floatToIntScale, floatToIntOffsetFloorCorrected and 1 more).
// NAME: HavokClass_Init_hkSampledHeightFieldShape_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eacbe0
hkClass g_StaticInit_00eacbe0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, 0);
