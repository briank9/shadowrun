// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxAnimatedVector as it was in version 4.0.2-r1 of the library, at 01969ed0: size not given, 2 members (vectors, hint).
// NAME: HavokClass_Init_hkxAnimatedVector_402r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebcb60
hkClass g_StaticInit_00ebcb60(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
