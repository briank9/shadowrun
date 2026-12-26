// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxAnimatedVector as it was in version 4.5.0-r1 of the library, at 019867e0: size 12 bytes, 2 members (vectors, hint).
// NAME: HavokClass_Init_hkxAnimatedVector_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee39e0
hkClass g_StaticInit_00ee39e0(e_0, 0, 0xc, 0, 0, 0, 0, e_7, 2, 0);
