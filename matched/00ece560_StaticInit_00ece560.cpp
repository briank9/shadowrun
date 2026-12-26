// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRagdollConstraintData as it was in version 3.3.0-r1 of the library, at 01976dac: size not given, derived from hkConstraintData, 9 members (basisA, basisB, coneMinAngle, planeMinAngle, planeMaxAngle, twistMinAngle and 3 more).
// NAME: HavokClass_Init_hkRagdollConstraintData_330r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ece560
hkClass g_StaticInit_00ece560(e_0, e_1, 0, 0, 0, 0, 0, e_7, 9, e_9);
