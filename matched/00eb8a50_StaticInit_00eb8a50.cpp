// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxSparselyAnimatedString as it was in version 4.0.3-r1 of the library, at 01966f24: size not given, 2 members (strings, times).
// NAME: HavokClass_Init_hkxSparselyAnimatedString_403r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb8a50
hkClass g_StaticInit_00eb8a50(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
