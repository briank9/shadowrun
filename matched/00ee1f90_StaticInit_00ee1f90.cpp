// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkViscousSurfaceModifierConstraintAtom as it was in version 4.5.0-r1 of the library, at 0198568c: size 32 bytes, derived from hkModifierConstraintAtom, no members of its own.
// NAME: HavokClass_Init_hkViscousSurfaceModifierConstraintAtom_450r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ee1f90
hkClass g_StaticInit_00ee1f90(e_0, e_1, 0x20, 0, 0, 0, 0, 0, 0, 0);
