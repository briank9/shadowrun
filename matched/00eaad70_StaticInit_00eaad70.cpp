// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbPoweredRagdollControlData as it was in version 4.5.0-b1 of the library, at 0195ce20: size not given, 5 members (maxForce, tau, damping, proportionalRecoveryVelocity, constantRecoveryVelocity).
// NAME: HavokClass_Init_hkbPoweredRagdollControlData_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaad70
hkClass g_StaticInit_00eaad70(e_0, 0, 0, 0, 0, 0, 0, e_7, 5, 0);
