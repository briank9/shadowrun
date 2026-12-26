// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSpringDamperConstraintMotor as it was in version 4.0.0-b1 of the library, at 019741cc: size not given, derived from hkLimitedForceConstraintMotor, 2 members (springConstant, springDamping).
// NAME: HavokClass_Init_hkSpringDamperConstraintMotor_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eca9b0
hkClass g_StaticInit_00eca9b0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
