// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRagdollConstraintData as it was in version 3.1.0 of the library, at 01982770: size not given, derived from hkConstraintData, 9 members (anglesAreNotStoredInHavok30Format, basisA, basisB, coneMinAngle, planeMinAngle, planeMaxAngle and 3 more).
// NAME: HavokClass_Init_hkRagdollConstraintData_310
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ede1b0
hkClass g_StaticInit_00ede1b0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 9, 0);
