// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPrismaticConstraintData as it was in version 4.0.0-b1 of the library, at 01973e6c: size not given, derived from hkConstraintData, 7 members (motor, basisA, basisB, minLimit, maxLimit, maxFrictionForce and 1 more).
// NAME: HavokClass_Init_hkPrismaticConstraintData_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eca530
hkClass g_StaticInit_00eca530(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, 0);
