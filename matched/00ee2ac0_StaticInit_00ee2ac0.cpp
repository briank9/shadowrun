// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBreakableConstraintData as it was in version 4.5.0-r1 of the library, at 01985e90: size 44 bytes, derived from hkConstraintData, 8 members (atoms, constraintData, childRuntimeSize, childNumSolverResults, solverResultLimit, removeWhenBroken and 2 more).
// NAME: HavokClass_Init_hkBreakableConstraintData_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee2ac0
hkClass g_StaticInit_00ee2ac0(e_0, e_1, 0x2c, 0, 0, 0, 0, e_7, 8, 0);
