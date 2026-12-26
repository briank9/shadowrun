// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMassChangerModifierConstraintAtom as it was in version 4.0.0-b2 of the library, at 01970ec0: size not given, derived from hkModifierConstraintAtom, 2 members (factorA, factorB).
// NAME: HavokClass_Init_hkMassChangerModifierConstraintAtom_400b2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec6400
hkClass g_StaticInit_00ec6400(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
