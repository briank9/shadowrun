// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBreakableConstraintData as it was in version 3.2.0 of the library, at 0198007c: size not given, derived from hkConstraintData, 8 members (constraintData, childRuntimeSize, childNumSolverResults, world, solverResultLimit, removeWhenBroken and 2 more).
// NAME: HavokClass_Init_hkBreakableConstraintData_320
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edacf0
hkClass g_StaticInit_00edacf0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 8, 0);
