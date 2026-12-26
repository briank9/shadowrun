// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSoftContactModifierConstraintAtom as it was in version 4.0.2-r1 of the library, at 0196aefc: size not given, derived from hkModifierConstraintAtom, 2 members (tau, maxAcceleration).
// NAME: HavokClass_Init_hkSoftContactModifierConstraintAtom_402r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebe150
hkClass g_StaticInit_00ebe150(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
