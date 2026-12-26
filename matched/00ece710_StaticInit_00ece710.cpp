// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCharacterProxyCinfo as it was in version 3.3.0-r1 of the library, at 01976ef0: size not given, 17 members (position, velocity, dynamicFriction, staticFriction, keepContactTolerance, up and 11 more).
// NAME: HavokClass_Init_hkCharacterProxyCinfo_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ece710
hkClass g_StaticInit_00ece710(e_0, 0, 0, 0, 0, 0, 0, e_7, 0x11, 0);
