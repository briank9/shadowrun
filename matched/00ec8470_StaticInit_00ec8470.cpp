// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbEventManager as it was in version 4.0.0-b1 of the library, at 019726a8: size not given, 2 members (names, nameToIdMap).
// NAME: HavokClass_Init_hkbEventManager_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec8470
hkClass g_StaticInit_00ec8470(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
