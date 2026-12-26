// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkPointToPathConstraintData (library version 4.5.0-b1): member "angularConstrainedDOF" has the enum OrientationConstraintType (5 values: CONSTRAIN_ORIENTATION_INVALID, CONSTRAIN_ORIENTATION_NONE, CONSTRAIN_ORIENTATION_ALLOW_SPIN and 2 more).
// NAME: HavokClass_InitEnums_hkPointToPathConstraintData_450b1
extern int g_src;

// FUNCTION: 00ead7b0
int g_StaticInit_00ead7b0 = g_src;
