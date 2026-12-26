// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbHandIkModifier as it was in version 4.5.0-b1 of the library, at 0195cd90: size not given, derived from hkbModifier, 9 members (elbowAxisLS, backHandNormalInHandSpace, currentTargetInMS, currentTargetHandNormalInMS, currentGains, currentRotationFraction and 3 more).
// NAME: HavokClass_Init_hkbHandIkModifier_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaacb0
hkClass g_StaticInit_00eaacb0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 9, 0);
