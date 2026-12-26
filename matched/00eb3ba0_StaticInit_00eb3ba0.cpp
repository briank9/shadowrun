// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbFootIkModifier as it was in version 4.1.0-b1 of the library, at 019635c4: size not given, derived from hkbModifier, 16 members (gains, maxFootHeightMS, minFootHeightMS, isStanding, isFootOnAir, originalFootMsIsSet and 10 more).
// NAME: HavokClass_Init_hkbFootIkModifier_410b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb3ba0
hkClass g_StaticInit_00eb3ba0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0x10, 0);
