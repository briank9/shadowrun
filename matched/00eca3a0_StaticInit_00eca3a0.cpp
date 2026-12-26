// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkLimitedHingeConstraintData as it was in version 4.0.0-b1 of the library, at 01973d4c: size not given, derived from hkConstraintData, 6 members (minAngle, maxAngle, maxFrictionTorque, angularLimitsTauFactor, basisA, basisB).
// NAME: HavokClass_Init_hkLimitedHingeConstraintData_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eca3a0
hkClass g_StaticInit_00eca3a0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 6, e_9);
