// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCharacterProxyCinfo as it was in version 4.0.3-r1 of the library, at 01968b44: size not given, 19 members (position, velocity, dynamicFriction, staticFriction, keepContactTolerance, up and 13 more).
// NAME: HavokClass_Init_hkCharacterProxyCinfo_403r1
extern char e_0[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ebb0b0
hkClass g_StaticInit_00ebb0b0(e_0, 0, 0, 0, 0, 0, 0, e_7, 0x13, e_9);
