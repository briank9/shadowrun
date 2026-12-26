// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSphereShape as it was in version 3.0.0 of the library, at 01983b68: size not given, derived from hkConvexShape, no members of its own.
// NAME: HavokClass_Init_hkSphereShape_300
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00edfc90
hkClass g_StaticInit_00edfc90(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
