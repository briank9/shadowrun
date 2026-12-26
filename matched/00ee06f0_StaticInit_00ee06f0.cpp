// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBreakableConstraintData as it was in version 3.0.0 of the library, at 01984300: size not given, derived from hkConstraintData, 7 members (constraintData, world, solverResultLimit, isBroken, removeWhenBroken, breakNonRemovedInstances and 1 more).
// NAME: HavokClass_Init_hkBreakableConstraintData_300
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee06f0
hkClass g_StaticInit_00ee06f0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, 0);
