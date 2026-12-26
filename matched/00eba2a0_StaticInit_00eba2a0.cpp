// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkLimitedHingeConstraintData as it was in version 4.0.3-r1 of the library, at 01968100: size not given, derived from hkConstraintData, 1 member (atoms).
// NAME: HavokClass_Init_hkLimitedHingeConstraintData_403r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eba2a0
hkClass g_StaticInit_00eba2a0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
