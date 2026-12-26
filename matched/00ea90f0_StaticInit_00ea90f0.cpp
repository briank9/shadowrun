// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMonitorStreamStringMapStringMap as it was in version 4.5.0-r1 of the library, at 0195b77c: size 16 bytes, 2 members (id, string).
// NAME: HavokClass_Init_hkMonitorStreamStringMapStringMap_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea90f0
hkClass g_StaticInit_00ea90f0(e_0, 0, 0x10, 0, 0, 0, 0, e_7, 2, 0);
