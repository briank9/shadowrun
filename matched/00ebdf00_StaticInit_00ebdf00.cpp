// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hk2dAngConstraintAtom as it was in version 4.0.2-r1 of the library, at 0196ad4c: size not given, derived from hkConstraintAtom, 1 member (freeRotationAxis).
// NAME: HavokClass_Init_hk2dAngConstraintAtom_402r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebdf00
hkClass g_StaticInit_00ebdf00(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
