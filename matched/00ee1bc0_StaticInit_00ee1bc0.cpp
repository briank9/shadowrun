// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSetLocalTranslationsConstraintAtom as it was in version 4.5.0-r1 of the library, at 019853bc: size 48 bytes, derived from hkConstraintAtom, 2 members (translationA, translationB).
// NAME: HavokClass_Init_hkSetLocalTranslationsConstraintAtom_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee1bc0
hkClass g_StaticInit_00ee1bc0(e_0, e_1, 0x30, 0, 0, 0, 0, e_7, 2, 0);
