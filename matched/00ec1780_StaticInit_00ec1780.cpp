// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkShapeCollection as it was in version 4.0.0-r1 of the library, at 0196d6a4: size not given, derived from hkShape, 1 interface, 1 member (disableWelding).
// NAME: HavokClass_Init_hkShapeCollection_400r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec1780
hkClass g_StaticInit_00ec1780(e_0, e_1, 0, 0, 1, 0, 0, e_7, 1, 0);
