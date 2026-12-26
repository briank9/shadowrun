// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbFootIkModifierLeg as it was in version 4.5.0-b1 of the library, at 0195ccb8: size not given, 11 members (originalAnkleTransformMS, kneeAxisLS, footEndLS, footPlantedAnkleHeightMS, footRaisedAnkleHeightMS, maxAnkleHeightMS and 5 more).
// NAME: HavokClass_Init_hkbFootIkModifierLeg_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaab90
hkClass g_StaticInit_00eaab90(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xb, 0);
