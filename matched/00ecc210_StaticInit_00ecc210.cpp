// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMonitorStreamFrameInfo as it was in version 3.3.0-r1 of the library, at 019753cc: size not given, 6 members (heading, indexOfTimer0, indexOfTimer1, absoluteTimeCounter, timerFactor0, timerFactor1), 1 enum (AbsoluteTimeCounter).
// NAME: HavokClass_Init_hkMonitorStreamFrameInfo_330r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ecc210
hkClass g_StaticInit_00ecc210(e_0, 0, 0, 0, 0, e_5, 1, e_7, 6, 0);
