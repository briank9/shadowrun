// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbRigidBodyRagdollControlData as it was in version 4.0.0-b2 of the library, at 0196f9f0: size not given, 13 members (weight, hierarchyGain, velocityDamping, accelerationGain, velocityGain, positionGain and 7 more).
// NAME: HavokClass_Init_hkbRigidBodyRagdollControlData_400b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec4780
hkClass g_StaticInit_00ec4780(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xd, 0);
