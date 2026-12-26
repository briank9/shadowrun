// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBallSocketConstraintAtom as it was in version 4.5.0-r1 of the library, at 01985350: size 2 bytes, derived from hkConstraintAtom, no members of its own.
// NAME: HavokClass_Init_hkBallSocketConstraintAtom_450r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ee1b30
hkClass g_StaticInit_00ee1b30(e_0, e_1, 2, 0, 0, 0, 0, 0, 0, 0);
