// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBroadPhaseHandle as it was in version 4.5.0-r1 of the library, at 01986138: size 4 bytes, 1 member (id).
// NAME: HavokClass_Init_hkBroadPhaseHandle_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee30d0
hkClass g_StaticInit_00ee30d0(e_0, 0, 4, 0, 0, 0, 0, e_7, 1, 0);
