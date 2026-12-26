// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCharacterProxyCinfo as it was in version 3.0.0 of the library, at 01984858: size not given, 12 members (position, velocity, dynamicFriction, staticFriction, up, extraUpStaticFriction and 6 more).
// NAME: HavokClass_Init_hkCharacterProxyCinfo_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee0e30
hkClass g_StaticInit_00ee0e30(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xc, 0);
