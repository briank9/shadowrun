// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPoweredHingeConstraintData as it was in version 3.3.0-a2 of the library, at 0197d88c: size not given, derived from hkLimitedHingeConstraintData, 4 members (motorActive, ignoreLimits, targetAngle, motor).
// NAME: HavokClass_Init_hkPoweredHingeConstraintData_330a2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed76b0
hkClass g_StaticInit_00ed76b0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 4, 0);
