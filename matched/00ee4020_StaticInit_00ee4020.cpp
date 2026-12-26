// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstrainedSystemFilter as it was in version 4.5.0-r1 of the library, at 01986c44: size 64 bytes, derived from hkCollisionFilter, 1 interface, 1 member (otherFilter).
// NAME: HavokClass_Init_hkConstrainedSystemFilter_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee4020
hkClass g_StaticInit_00ee4020(e_0, e_1, 0x40, 0, 1, 0, 0, e_7, 1, 0);
