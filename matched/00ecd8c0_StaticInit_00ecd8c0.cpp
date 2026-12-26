// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkPointToPathConstraintData (library version 3.3.0-r1): member "angularConstrainedDOF" has the enum OrientationConstraintType (5 values: CONSTRAIN_ORIENTATION_INVALID, CONSTRAIN_ORIENTATION_NONE, CONSTRAIN_ORIENTATION_ALLOW_SPIN and 2 more).
// NAME: HavokClass_InitEnums_hkPointToPathConstraintData_330r1
extern int g_src;

// FUNCTION: 00ecd8c0
int g_StaticInit_00ecd8c0 = g_src;
