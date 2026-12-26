// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkLinFrictionConstraintAtom as it was in version 4.5.0-r1 of the library, at 019855b4: size 8 bytes, derived from hkConstraintAtom, 3 members (isEnabled, frictionAxis, maxFrictionForce).
// NAME: HavokClass_Init_hkLinFrictionConstraintAtom_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee1e70
hkClass g_StaticInit_00ee1e70(e_0, e_1, 8, 0, 0, 0, 0, e_7, 3, 0);
