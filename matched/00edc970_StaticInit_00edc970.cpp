// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRootLevelContainer as it was in version 3.1.0 of the library, at 01981594: size not given, 1 member (namedVariants).
// NAME: HavokClass_Init_hkRootLevelContainer_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edc970
hkClass g_StaticInit_00edc970(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
