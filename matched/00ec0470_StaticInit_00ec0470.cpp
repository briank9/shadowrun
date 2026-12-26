// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbControlLookAtModifier as it was in version 4.0.0-r1 of the library, at 0196c8dc: size not given, derived from hkbModifier, 2 members (lookAtMod, isOn).
// NAME: HavokClass_Init_hkbControlLookAtModifier_400r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec0470
hkClass g_StaticInit_00ec0470(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
