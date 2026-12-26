// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxSparselyAnimatedStringStringType as it was in version 4.0.3-r1 of the library, at 01966f00: size not given, 1 member (string).
// NAME: HavokClass_Init_hkxSparselyAnimatedStringStringType_403r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb8a20
hkClass g_StaticInit_00eb8a20(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
