// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxSparselyAnimatedEnum as it was in version 3.3.0-a2 of the library, at 0197c9a4: size not given, derived from hkxSparselyAnimatedInt, 1 member (type).
// NAME: HavokClass_Init_hkxSparselyAnimatedEnum_330a2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed6260
hkClass g_StaticInit_00ed6260(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
