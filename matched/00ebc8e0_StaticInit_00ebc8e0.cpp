// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMonitorStreamStringMap as it was in version 4.0.2-r1 of the library, at 01969d20: size not given, 1 member (map).
// NAME: HavokClass_Init_hkMonitorStreamStringMap_402r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebc8e0
hkClass g_StaticInit_00ebc8e0(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
