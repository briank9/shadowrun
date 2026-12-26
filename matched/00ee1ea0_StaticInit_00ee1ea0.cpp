// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkLinMotorConstraintAtom as it was in version 4.5.0-r1 of the library, at 019855d8: size 16 bytes, derived from hkConstraintAtom, 6 members (isEnabled, motorAxis, initializedOffset, previousTargetPositionOffset, targetPosition, motor).
// NAME: HavokClass_Init_hkLinMotorConstraintAtom_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee1ea0
hkClass g_StaticInit_00ee1ea0(e_0, e_1, 0x10, 0, 0, 0, 0, e_7, 6, 0);
