// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxSparselyAnimatedInt as it was in version 4.0.0-b2 of the library, at 0196ff24: size not given, 2 members (ints, times).
// NAME: HavokClass_Init_hkxSparselyAnimatedInt_400b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec4ed0
hkClass g_StaticInit_00ec4ed0(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
