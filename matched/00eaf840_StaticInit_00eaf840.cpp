// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbHandIkModifier as it was in version 4.1.0-r1 of the library, at 0196048c: size not given, derived from hkbModifier, 9 members (previousReachPointWS, previousNormalWS, radarLocationRS, elbowAxisLS, backHandNormalInHandSpace, reachReferenceBoneIdx and 3 more).
// NAME: HavokClass_Init_hkbHandIkModifier_410r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaf840
hkClass g_StaticInit_00eaf840(e_0, e_1, 0, 0, 0, 0, 0, e_7, 9, 0);
