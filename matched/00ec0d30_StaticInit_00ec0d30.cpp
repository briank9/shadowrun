// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxSparselyAnimatedBool as it was in version 4.0.0-r1 of the library, at 0196cf0c: size not given, 2 members (bools, times).
// NAME: HavokClass_Init_hkxSparselyAnimatedBool_400r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec0d30
hkClass g_StaticInit_00ec0d30(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
