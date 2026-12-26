// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkParametricCurve as it was in version 4.0.2-r1 of the library, at 0196b1f0: size not given, derived from hkReferencedObject, no members of its own.
// NAME: HavokClass_Init_hkParametricCurve_402r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ebe560
hkClass g_StaticInit_00ebe560(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
