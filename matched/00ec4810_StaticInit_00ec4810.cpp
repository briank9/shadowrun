// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbReachModifier as it was in version 4.0.0-b2 of the library, at 0196fa5c: size not given, derived from hkbHandIkModifier, 5 members (moveGain, leaveGain, reachGain, raycastLayer, raycastInterface).
// NAME: HavokClass_Init_hkbReachModifier_400b2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec4810
hkClass g_StaticInit_00ec4810(e_0, e_1, 0, 0, 0, 0, 0, e_7, 5, 0);
