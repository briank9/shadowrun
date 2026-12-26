// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBallSocketConstraintAtom as it was in version 4.0.2-r1 of the library, at 0196ac08: size not given, derived from hkConstraintAtom, no members of its own.
// NAME: HavokClass_Init_hkBallSocketConstraintAtom_402r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ebdd50
hkClass g_StaticInit_00ebdd50(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
