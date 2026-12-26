// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWheelConstraintData as it was in version 3.3.0-r1 of the library, at 019765a8: size not given, derived from hkConstraintData, 6 members (basisA, basisB, suspensionMinLimit, suspensionMaxLimit, suspensionStrength, suspensionDamping).
// NAME: HavokClass_Init_hkWheelConstraintData_330r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecda80
hkClass g_StaticInit_00ecda80(e_0, e_1, 0, 0, 0, 0, 0, e_7, 6, 0);
