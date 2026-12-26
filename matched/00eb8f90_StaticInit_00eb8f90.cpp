// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRootLevelContainer as it was in version 4.0.3-r1 of the library, at 019672f0: size not given, 1 member (namedVariants).
// NAME: HavokClass_Init_hkRootLevelContainer_403r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb8f90
hkClass g_StaticInit_00eb8f90(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
