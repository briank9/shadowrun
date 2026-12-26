// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBreakableConstraintData as it was in version 4.0.3-r1 of the library, at 019682b0: size not given, derived from hkConstraintData, 9 members (atoms, constraintData, childRuntimeSize, childNumSolverResults, world, solverResultLimit and 3 more).
// NAME: HavokClass_Init_hkBreakableConstraintData_403r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eba4f0
hkClass g_StaticInit_00eba4f0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 9, 0);
