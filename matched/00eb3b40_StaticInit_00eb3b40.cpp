// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbFootIkGains as it was in version 4.1.0-b1 of the library, at 0196357c: size not given, 4 members (onOffGain, ascendingGain, standAscendingGain, descendingGain).
// NAME: HavokClass_Init_hkbFootIkGains_410b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb3b40
hkClass g_StaticInit_00eb3b40(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
