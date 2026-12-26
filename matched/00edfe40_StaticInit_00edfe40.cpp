// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRigidAccumulator as it was in version 3.0.0 of the library, at 01983cac: size not given, derived from hkVelocityAccumulator, 10 members (deactivationCounter, deactivationClass, matrixIsIdentity, linearVel, angularVel, invMasses and 4 more).
// NAME: HavokClass_Init_hkRigidAccumulator_300
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edfe40
hkClass g_StaticInit_00edfe40(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0xa, 0);
