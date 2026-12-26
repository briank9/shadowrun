// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMonitorStreamStringMap as it was in version 4.5.0-r1 of the library, at 0195b7a0: size 12 bytes, 1 member (map).
// NAME: HavokClass_Init_hkMonitorStreamStringMap_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea9120
hkClass g_StaticInit_00ea9120(e_0, 0, 0xc, 0, 0, 0, 0, e_7, 1, 0);
