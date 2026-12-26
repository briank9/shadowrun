// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkHingeConstraintData as it was in version 3.2.0 of the library, at 0197fe3c: size not given, derived from hkConstraintData, 2 members (basisA, basisB).
// NAME: HavokClass_Init_hkHingeConstraintData_320
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eda9e0
hkClass g_StaticInit_00eda9e0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
