// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbPredicate as it was in version 4.0.2-r1 of the library, at 01969a98: size not given, derived from hkReferencedObject, no members of its own.
// NAME: HavokClass_Init_hkbPredicate_402r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ebc560
hkClass g_StaticInit_00ebc560(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
