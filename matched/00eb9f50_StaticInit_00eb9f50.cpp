// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkViscousSurfaceModifierConstraintAtom as it was in version 4.0.3-r1 of the library, at 01967e9c: size not given, derived from hkModifierConstraintAtom, no members of its own.
// NAME: HavokClass_Init_hkViscousSurfaceModifierConstraintAtom_403r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eb9f50
hkClass g_StaticInit_00eb9f50(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
