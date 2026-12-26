// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCharacterProxyCinfo as it was in version 3.2.0 of the library, at 0198073c: size not given, 17 members (position, velocity, dynamicFriction, staticFriction, keepContactTolerance, up and 11 more).
// NAME: HavokClass_Init_hkCharacterProxyCinfo_320
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edb620
hkClass g_StaticInit_00edb620(e_0, 0, 0, 0, 0, 0, 0, e_7, 0x11, 0);
