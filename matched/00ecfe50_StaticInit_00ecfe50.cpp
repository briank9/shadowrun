// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPackfileHeader as it was in version 3.3.0-b2 of the library, at 01977ff4: size not given, 11 members (magic, userTag, fileVersion, layoutRules, numSections, contentsSectionIndex and 5 more).
// NAME: HavokClass_Init_hkPackfileHeader_330b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecfe50
hkClass g_StaticInit_00ecfe50(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xb, 0);
