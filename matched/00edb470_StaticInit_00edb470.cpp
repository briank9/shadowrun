// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPoweredRagdollConstraintData as it was in version 3.2.0 of the library, at 019805f8: size not given, derived from hkRagdollConstraintData, 5 members (targetFrameAinB, motorsActive, twistMotor, coneMotor, planeMotor).
// NAME: HavokClass_Init_hkPoweredRagdollConstraintData_320
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edb470
hkClass g_StaticInit_00edb470(e_0, e_1, 0, 0, 0, 0, 0, e_7, 5, 0);
