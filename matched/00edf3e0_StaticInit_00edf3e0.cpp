// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPackfileHeader as it was in version 3.0.0 of the library, at 019834f0: size not given, 10 members (magic, userTag, fileVersion, layoutRules, numSections, contentsSectionIndex and 4 more).
// NAME: HavokClass_Init_hkPackfileHeader_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edf3e0
hkClass g_StaticInit_00edf3e0(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xa, 0);
