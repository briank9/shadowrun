// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPrismaticConstraintData as it was in version 3.1.0 of the library, at 0198211c: size not given, derived from hkConstraintData, 7 members (motor, basisA, basisB, minLimit, maxLimit, maxFrictionForce and 1 more).
// NAME: HavokClass_Init_hkPrismaticConstraintData_310
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edd910
hkClass g_StaticInit_00edd910(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, 0);
