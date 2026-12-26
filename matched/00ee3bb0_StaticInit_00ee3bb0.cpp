// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPackfileHeader as it was in version 4.5.0-r1 of the library, at 01986924: size 64 bytes, 11 members (magic, userTag, fileVersion, layoutRules, numSections, contentsSectionIndex and 5 more).
// NAME: HavokClass_Init_hkPackfileHeader_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee3bb0
hkClass g_StaticInit_00ee3bb0(e_0, 0, 0x40, 0, 0, 0, 0, e_7, 0xb, 0);
