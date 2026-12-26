// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbFootIkModifier as it was in version 4.0.3-r1 of the library, at 01966768: size not given, derived from hkbModifier, 16 members (gains, maxFootHeightMS, minFootHeightMS, isStanding, isFootOnAir, originalFootMsIsSet and 10 more).
// NAME: HavokClass_Init_hkbFootIkModifier_403r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eb7f80
hkClass g_StaticInit_00eb7f80(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0x10, e_9);
