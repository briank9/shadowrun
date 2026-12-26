// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbRigidBodyRagdollModifierControlData as it was in version 4.0.0-b1 of the library, at 0197299c: size not given, 12 members (hierarchyGain, velocityDamping, accelerationGain, velocityGain, positionGain, positionMaxLinearVelocity and 6 more).
// NAME: HavokClass_Init_hkbRigidBodyRagdollModifierControlData_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec8890
hkClass g_StaticInit_00ec8890(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xc, 0);
