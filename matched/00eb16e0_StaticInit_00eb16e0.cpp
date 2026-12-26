// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkTwistLimitConstraintAtom as it was in version 4.1.0-r1 of the library, at 01961ac4: size not given, derived from hkConstraintAtom, 6 members (isEnabled, twistAxis, refAxis, minAngle, maxAngle, angularLimitsTauFactor).
// NAME: HavokClass_Init_hkTwistLimitConstraintAtom_410r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eb16e0
hkClass g_StaticInit_00eb16e0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 6, e_9);
