// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkPointToPathConstraintData (library version 4.0.2-r1): member "angularConstrainedDOF" has the enum OrientationConstraintType (5 values: CONSTRAIN_ORIENTATION_INVALID, CONSTRAIN_ORIENTATION_NONE, CONSTRAIN_ORIENTATION_ALLOW_SPIN and 2 more).
// NAME: HavokClass_InitEnums_hkPointToPathConstraintData_402r1
extern int g_src;

// FUNCTION: 00ebe590
int g_StaticInit_00ebe590 = g_src;
