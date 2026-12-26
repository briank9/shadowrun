// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbFootIkModifier as it was in version 4.5.0-b1 of the library, at 0195ccdc: size not given, derived from hkbModifier, 11 members (gains, legs, raycastDistanceUp, raycastDistanceDown, originalGroundHeightMS, useTrackData and 5 more).
// NAME: HavokClass_Init_hkbFootIkModifier_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaabc0
hkClass g_StaticInit_00eaabc0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0xb, 0);
