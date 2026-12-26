// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkShapeCollection as it was in version 3.3.0-b1 of the library, at 0197aa00: size not given, derived from hkShape, 1 member (disableWelding).
// NAME: HavokClass_Init_hkShapeCollection_330b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed3760
hkClass g_StaticInit_00ed3760(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
