// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbLookAtModifier as it was in version 4.0.3-r1 of the library, at 019667f8: size not given, derived from hkbModifier, 11 members (targetGain, lookAtGain, lookAtLimit, targetWS, lookUp, lookUpAngle and 5 more).
// NAME: HavokClass_Init_hkbLookAtModifier_403r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb8040
hkClass g_StaticInit_00eb8040(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0xb, 0);
