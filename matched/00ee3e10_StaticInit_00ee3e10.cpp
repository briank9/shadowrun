// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCharacterProxyCinfo as it was in version 4.5.0-r1 of the library, at 01986ab8: size 128 bytes, 19 members (position, velocity, dynamicFriction, staticFriction, keepContactTolerance, up and 13 more).
// NAME: HavokClass_Init_hkCharacterProxyCinfo_450r1
extern char e_0[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ee3e10
hkClass g_StaticInit_00ee3e10(e_0, 0, 0x80, 0, 0, 0, 0, e_7, 0x13, e_9);
