// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkConeLimitConstraintAtom (library version 4.0.0-r1): member "angleMeasurementMode" has the enum MeasurementMode (2 values: ZERO_WHEN_VECTORS_ALIGNED, ZERO_WHEN_VECTORS_PERPENDICULAR).
// NAME: HavokClass_InitEnums_hkConeLimitConstraintAtom_400r1
extern int g_src;

// FUNCTION: 00ec2100
int g_StaticInit_00ec2100 = g_src;
