// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRagdollLimitsData as it was in version 3.3.0-b2 of the library, at 019794c4: size not given, derived from hkConstraintData, 9 members (basisA, basisB, coneMinAngle, planeMinAngle, planeMaxAngle, twistMinAngle and 3 more).
// NAME: HavokClass_Init_hkRagdollLimitsData_330b2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed1a80
hkClass g_StaticInit_00ed1a80(e_0, e_1, 0, 0, 0, 0, 0, e_7, 9, 0);
