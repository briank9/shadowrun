// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxSparselyAnimatedInt as it was in version 3.3.0-b2 of the library, at 01977c94: size not given, 2 members (ints, times).
// NAME: HavokClass_Init_hkxSparselyAnimatedInt_330b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecf9a0
hkClass g_StaticInit_00ecf9a0(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
