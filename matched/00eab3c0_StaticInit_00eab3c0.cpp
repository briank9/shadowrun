// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkbVariableInfo (library version 4.5.0-b1): member "type" has the enum VariableType (6 values: VARIABLE_TYPE_INVALID, VARIABLE_TYPE_BOOL, VARIABLE_TYPE_INT8 and 3 more).
// NAME: HavokClass_InitEnums_hkbVariableInfo_450b1
extern int g_src;

// FUNCTION: 00eab3c0
int g_StaticInit_00eab3c0 = g_src;
