// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRagdollConstraintData as it was in version 3.0.0 of the library, at 0198424c: size not given, derived from hkConstraintData, 8 members (basisA, basisB, coneMinAngle, planeMinAngle, planeMaxAngle, twistMinAngle and 2 more).
// NAME: HavokClass_Init_hkRagdollConstraintData_300
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee0600
hkClass g_StaticInit_00ee0600(e_0, e_1, 0, 0, 0, 0, 0, e_7, 8, 0);
