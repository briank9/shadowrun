// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxSparselyAnimatedStringStringType as it was in version 3.3.0-r1 of the library, at 0197560c: size not given, 1 member (string).
// NAME: HavokClass_Init_hkxSparselyAnimatedStringStringType_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecc540
hkClass g_StaticInit_00ecc540(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
