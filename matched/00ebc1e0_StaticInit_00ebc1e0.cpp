// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbFootIkModifier as it was in version 4.0.2-r1 of the library, at 01969810: size not given, derived from hkbModifier, 16 members (gains, maxFootHeightMS, minFootHeightMS, isStanding, isFootOnAir, originalFootMsIsSet and 10 more).
// NAME: HavokClass_Init_hkbFootIkModifier_402r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ebc1e0
hkClass g_StaticInit_00ebc1e0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0x10, e_9);
