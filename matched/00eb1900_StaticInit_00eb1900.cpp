// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkViscousSurfaceModifierConstraintAtom as it was in version 4.1.0-r1 of the library, at 01961c50: size not given, derived from hkModifierConstraintAtom, no members of its own.
// NAME: HavokClass_Init_hkViscousSurfaceModifierConstraintAtom_410r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eb1900
hkClass g_StaticInit_00eb1900(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
