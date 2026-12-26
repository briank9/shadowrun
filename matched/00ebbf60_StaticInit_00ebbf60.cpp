// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbGenerator as it was in version 4.0.2-r1 of the library, at 0196963c: size not given, derived from hkbNode, no members of its own.
// NAME: HavokClass_Init_hkbGenerator_402r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ebbf60
hkClass g_StaticInit_00ebbf60(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
