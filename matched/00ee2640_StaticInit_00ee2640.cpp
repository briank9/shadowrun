// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkVelocityConstraintMotor as it was in version 4.5.0-r1 of the library, at 01985b54: size 32 bytes, derived from hkLimitedForceConstraintMotor, 3 members (tau, velocityTarget, useVelocityTargetFromConstraintTargets).
// NAME: HavokClass_Init_hkVelocityConstraintMotor_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee2640
hkClass g_StaticInit_00ee2640(e_0, e_1, 0x20, 0, 0, 0, 0, e_7, 3, 0);
