// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbFootIkGains as it was in version 4.5.0-b1 of the library, at 0195cc70: size not given, 9 members (onOffGain, groundAscendingGain, groundDescendingGain, footPlantedGain, footRaisedGain, footUnlockGain and 3 more).
// NAME: HavokClass_Init_hkbFootIkGains_450b1
extern char e_0[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eaab30
hkClass g_StaticInit_00eaab30(e_0, 0, 0, 0, 0, 0, 0, e_7, 9, e_9);
