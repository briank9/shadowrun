// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSpringDamperConstraintMotor as it was in version 4.5.0-r1 of the library, at 01985be4: size 28 bytes, derived from hkLimitedForceConstraintMotor, 2 members (springConstant, springDamping).
// NAME: HavokClass_Init_hkSpringDamperConstraintMotor_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee2700
hkClass g_StaticInit_00ee2700(e_0, e_1, 0x1c, 0, 0, 0, 0, e_7, 2, 0);
