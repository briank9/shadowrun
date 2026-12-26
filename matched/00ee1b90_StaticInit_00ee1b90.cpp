// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSetLocalTransformsConstraintAtom as it was in version 4.5.0-r1 of the library, at 01985398: size 144 bytes, derived from hkConstraintAtom, 2 members (transformA, transformB).
// NAME: HavokClass_Init_hkSetLocalTransformsConstraintAtom_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee1b90
hkClass g_StaticInit_00ee1b90(e_0, e_1, 0x90, 0, 0, 0, 0, e_7, 2, 0);
