// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hk2dAngConstraintAtom as it was in version 4.5.0-r1 of the library, at 01985494: size 4 bytes, derived from hkConstraintAtom, 1 member (freeRotationAxis).
// NAME: HavokClass_Init_hk2dAngConstraintAtom_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee1ce0
hkClass g_StaticInit_00ee1ce0(e_0, e_1, 4, 0, 0, 0, 0, e_7, 1, 0);
