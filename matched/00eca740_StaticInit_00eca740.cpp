// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkHingeLimitsDataConstraintBasisA as it was in version 4.0.0-b1 of the library, at 01973ff8: size not given, 3 members (axle, perpToAxle1, perpToAxle2).
// NAME: HavokClass_Init_hkHingeLimitsDataConstraintBasisA_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eca740
hkClass g_StaticInit_00eca740(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
