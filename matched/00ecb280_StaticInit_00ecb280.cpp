// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCharacterProxyCinfo as it was in version 4.0.0-b1 of the library, at 01974844: size not given, 17 members (position, velocity, dynamicFriction, staticFriction, keepContactTolerance, up and 11 more).
// NAME: HavokClass_Init_hkCharacterProxyCinfo_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecb280
hkClass g_StaticInit_00ecb280(e_0, 0, 0, 0, 0, 0, 0, e_7, 0x11, 0);
