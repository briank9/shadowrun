// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbFootIkModifier as it was in version 4.0.0-r1 of the library, at 0196c828: size not given, derived from hkbModifier, 17 members (maxFootHeightMS, minFootHeightMS, onOffGain, ascendingGain, standAscendingGain, descendingGain and 11 more).
// NAME: HavokClass_Init_hkbFootIkModifier_400r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ec0380
hkClass g_StaticInit_00ec0380(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0x11, e_9);
