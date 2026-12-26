// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPoweredHingeConstraintData as it was in version 3.0.0 of the library, at 01984150: size not given, derived from hkLimitedHingeConstraintData, 3 members (motorActive, ignoreLimits, motor).
// NAME: HavokClass_Init_hkPoweredHingeConstraintData_300
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee04b0
hkClass g_StaticInit_00ee04b0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
