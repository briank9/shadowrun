// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkConstraintInstance (library version 4.0.3-r1): member "priority" has the enum ConstraintPriority (5 values: PRIORITY_INVALID, PRIORITY_PSI, PRIORITY_TOI and 2 more).
// NAME: HavokClass_InitEnums_hkConstraintInstance_403r1
extern int g_src;

// FUNCTION: 00eba170
int g_StaticInit_00eba170 = g_src;
