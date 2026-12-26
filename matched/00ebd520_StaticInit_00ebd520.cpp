// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSingleShapeContainer as it was in version 4.0.2-r1 of the library, at 0196a5fc: size not given, derived from hkShapeContainer, 1 member (childShape).
// NAME: HavokClass_Init_hkSingleShapeContainer_402r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebd520
hkClass g_StaticInit_00ebd520(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
