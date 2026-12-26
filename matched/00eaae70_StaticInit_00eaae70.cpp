// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbRigidBodyRagdollControlData as it was in version 4.5.0-b1 of the library, at 0195ced4: size not given, 13 members (hierarchyGain, velocityDamping, accelerationGain, velocityGain, positionGain, positionMaxLinearVelocity and 7 more).
// NAME: HavokClass_Init_hkbRigidBodyRagdollControlData_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaae70
hkClass g_StaticInit_00eaae70(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xd, 0);
