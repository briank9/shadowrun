// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStabilizedSphereMotion as it was in version 3.1.0 of the library, at 019824e8: size not given, derived from hkSphereMotion, no members of its own.
// NAME: HavokClass_Init_hkStabilizedSphereMotion_310
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00edde20
hkClass g_StaticInit_00edde20(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
