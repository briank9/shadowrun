// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBroadPhaseHandle as it was in version 3.2.0 of the library, at 01980568: size not given, 1 member (id).
// NAME: HavokClass_Init_hkBroadPhaseHandle_320
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edb3b0
hkClass g_StaticInit_00edb3b0(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
