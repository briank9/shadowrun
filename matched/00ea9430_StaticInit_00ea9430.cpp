// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkShapeCollection as it was in version 4.5.0-r1 of the library, at 0195b9d8: size 24 bytes, derived from hkShape, 1 interface, 1 member (disableWelding).
// NAME: HavokClass_Init_hkShapeCollection_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea9430
hkClass g_StaticInit_00ea9430(e_0, e_1, 0x18, 0, 1, 0, 0, e_7, 1, 0);
