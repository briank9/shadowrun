// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbRigidBodyRagdollControlData as it was in version 4.0.0-r1 of the library, at 0196c9d8: size not given, 13 members (weight, hierarchyGain, velocityDamping, accelerationGain, velocityGain, positionGain and 7 more).
// NAME: HavokClass_Init_hkbRigidBodyRagdollControlData_400r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec05e0
hkClass g_StaticInit_00ec05e0(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xd, 0);
