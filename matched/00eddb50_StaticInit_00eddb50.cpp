// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVelocityConstraintMotor as it was in version 3.1.0 of the library, at 019822cc: size not given, derived from hkConstraintMotor, 4 members (tau, velocityTarget, maxPosForce, maxNegForce).
// NAME: HavokClass_Init_hkVelocityConstraintMotor_310
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eddb50
hkClass g_StaticInit_00eddb50(e_0, e_1, 0, 0, 0, 0, 0, e_7, 4, 0);
