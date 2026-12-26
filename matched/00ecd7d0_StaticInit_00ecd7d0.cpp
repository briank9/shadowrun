// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkLimitedHingeConstraintDataConstraintBasisA as it was in version 3.3.0-r1 of the library, at 019763b0: size not given, 4 members (pivot, axle, perpToAxle1, perpToAxle2).
// NAME: HavokClass_Init_hkLimitedHingeConstraintDataConstraintBasisA_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecd7d0
hkClass g_StaticInit_00ecd7d0(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
