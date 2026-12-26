// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRagdollMotorConstraintAtom as it was in version 4.1.0-b1 of the library, at 01964cf8: size not given, derived from hkConstraintAtom, 5 members (isEnabled, initializedOffset, previousTargetAnglesOffset, targetFrameAinB, motors).
// NAME: HavokClass_Init_hkRagdollMotorConstraintAtom_410b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb5ba0
hkClass g_StaticInit_00eb5ba0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 5, 0);
