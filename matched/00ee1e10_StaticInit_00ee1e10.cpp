// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkAngMotorConstraintAtom as it was in version 4.5.0-r1 of the library, at 0198556c: size 20 bytes, derived from hkConstraintAtom, 7 members (isEnabled, motorAxis, initializedOffset, previousTargetAngleOffset, correspondingAngLimitSolverResultOffset, targetAngle and 1 more).
// NAME: HavokClass_Init_hkAngMotorConstraintAtom_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee1e10
hkClass g_StaticInit_00ee1e10(e_0, e_1, 0x14, 0, 0, 0, 0, e_7, 7, 0);
