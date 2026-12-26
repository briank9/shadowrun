// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSetLocalTranslationsConstraintAtom as it was in version 4.1.0-r1 of the library, at 01961980: size not given, derived from hkConstraintAtom, 2 members (translationA, translationB).
// NAME: HavokClass_Init_hkSetLocalTranslationsConstraintAtom_410r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb1530
hkClass g_StaticInit_00eb1530(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
