// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSpringDamperMotor as it was in version 3.0.0 of the library, at 01984054: size not given, derived from hkMotorController, 4 members (targetPosition, invSpringConstant, maxForce, damping).
// NAME: HavokClass_Init_hkSpringDamperMotor_300
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee0350
hkClass g_StaticInit_00ee0350(e_0, e_1, 0, 0, 0, 0, 0, e_7, 4, 0);
