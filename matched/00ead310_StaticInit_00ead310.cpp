// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkLinMotorConstraintAtom as it was in version 4.5.0-b1 of the library, at 0195e944: size not given, derived from hkConstraintAtom, 6 members (isEnabled, motorAxis, initializedOffset, previousTargetPositionOffset, targetPosition, motor).
// NAME: HavokClass_Init_hkLinMotorConstraintAtom_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ead310
hkClass g_StaticInit_00ead310(e_0, e_1, 0, 0, 0, 0, 0, e_7, 6, 0);
