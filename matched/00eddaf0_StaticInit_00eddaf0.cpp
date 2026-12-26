// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPositionConstraintMotor as it was in version 3.1.0 of the library, at 01982284: size not given, derived from hkConstraintMotor, 5 members (maxForce, tau, damping, proportionalRecoveryVelocity, constantRecoveryVelocity).
// NAME: HavokClass_Init_hkPositionConstraintMotor_310
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eddaf0
hkClass g_StaticInit_00eddaf0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 5, 0);
