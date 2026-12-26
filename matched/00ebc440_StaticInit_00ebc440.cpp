// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbRigidBodyRagdollControlData as it was in version 4.0.2-r1 of the library, at 019699c0: size not given, 14 members (weight, hierarchyGain, velocityDamping, accelerationGain, velocityGain, positionGain and 8 more).
// NAME: HavokClass_Init_hkbRigidBodyRagdollControlData_402r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebc440
hkClass g_StaticInit_00ebc440(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xe, 0);
