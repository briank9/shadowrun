// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCharacterProxyCinfo as it was in version 3.1.0 of the library, at 01982848: size not given, 17 members (position, velocity, dynamicFriction, staticFriction, keepContactTolerance, up and 11 more).
// NAME: HavokClass_Init_hkCharacterProxyCinfo_310
extern char e_0[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ede2d0
hkClass g_StaticInit_00ede2d0(e_0, 0, 0, 0, 0, 0, 0, e_7, 0x11, e_9);
