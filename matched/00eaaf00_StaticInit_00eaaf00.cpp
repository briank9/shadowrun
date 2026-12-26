// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbReachModifier as it was in version 4.5.0-b1 of the library, at 0195cf40: size not given, derived from hkbModifier, 12 members (raycastInterface, reachWeight, previousReachPointWS, previousNormalWS, radarLocationRS, moveGain and 6 more).
// NAME: HavokClass_Init_hkbReachModifier_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaaf00
hkClass g_StaticInit_00eaaf00(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0xc, 0);
