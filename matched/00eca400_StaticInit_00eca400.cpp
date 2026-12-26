// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkParametricCurve as it was in version 4.0.0-b1 of the library, at 01973d94: size not given, derived from hkReferencedObject, no members of its own.
// NAME: HavokClass_Init_hkParametricCurve_400b1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eca400
hkClass g_StaticInit_00eca400(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
