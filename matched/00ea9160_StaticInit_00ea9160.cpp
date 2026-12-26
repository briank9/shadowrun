// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMonitorStreamFrameInfo as it was in version 4.5.0-r1 of the library, at 0195b7c4: size 36 bytes, 9 members (heading, indexOfTimer0, indexOfTimer1, absoluteTimeCounter, timerFactor0, timerFactor1 and 3 more), 1 enum (AbsoluteTimeCounter).
// NAME: HavokClass_Init_hkMonitorStreamFrameInfo_450r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ea9160
hkClass g_StaticInit_00ea9160(e_0, 0, 0x24, 0, 0, e_5, 1, e_7, 9, 0);
