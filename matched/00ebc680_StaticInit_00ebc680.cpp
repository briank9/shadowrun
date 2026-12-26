// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbTransitionEffect as it was in version 4.0.2-r1 of the library, at 01969b70: size not given, derived from hkReferencedObject, no members of its own, 1 enum (Status).
// NAME: HavokClass_Init_hkbTransitionEffect_402r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, int, int, int);
};

// FUNCTION: 00ebc680
hkClass g_StaticInit_00ebc680(e_0, e_1, 0, 0, 0, e_5, 1, 0, 0, 0);
