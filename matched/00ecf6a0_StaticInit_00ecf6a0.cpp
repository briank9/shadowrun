// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMonitorStreamFrameInfo as it was in version 3.3.0-b2 of the library, at 01977a78: size not given, 6 members (heading, indexOfTimer0, indexOfTimer1, absoluteTimeCounter, timerFactor0, timerFactor1), 1 enum (AbsoluteTimeCounter).
// NAME: HavokClass_Init_hkMonitorStreamFrameInfo_330b2
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ecf6a0
hkClass g_StaticInit_00ecf6a0(e_0, 0, 0, 0, 0, e_5, 1, e_7, 6, 0);
