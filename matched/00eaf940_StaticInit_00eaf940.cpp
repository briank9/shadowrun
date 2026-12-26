// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbPoweredRagdollControlData as it was in version 4.1.0-r1 of the library, at 01960540: size not given, 6 members (weight, maxForce, tau, damping, proportionalRecoveryVelocity, constantRecoveryVelocity).
// NAME: HavokClass_Init_hkbPoweredRagdollControlData_410r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaf940
hkClass g_StaticInit_00eaf940(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
