// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRagdollConstraintData as it was in version 3.2.0 of the library, at 01980664: size not given, derived from hkConstraintData, 10 members (anglesAreNotStoredInHavok30Format, basisA, basisB, coneMinAngle, planeMinAngle, planeMaxAngle and 4 more).
// NAME: HavokClass_Init_hkRagdollConstraintData_320
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00edb500
hkClass g_StaticInit_00edb500(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0xa, e_9);
