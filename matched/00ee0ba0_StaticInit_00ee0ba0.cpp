// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkWorldCinfo (library version 3.0.0): member "contactPointGeneration" has the enum ContactPointGeneration (3 values: CONTACT_POINT_ACCEPT_ALWAYS, CONTACT_POINT_REJECT_DUBIOUS, CONTACT_POINT_REJECT_MANY); member "simulationType" has the enum SimulationType (5 values: SIMULATION_TYPE_INVALID, SIMULATION_TYPE_DISCRETE, SIMULATION_TYPE_ASYNCHRONOUS and 2 more).
// NAME: HavokClass_InitEnums_hkWorldCinfo_300
struct Row {
    const char* name;
    int unused;
    int value;
    int type;
    int id;
};
extern int g_src_0115eb44, g_src_0115eb40;

// FUNCTION: 00ee0ba0
Row g_StaticInit_00ee0ba0[13] = {
    { "contactPointGeneration", 0, g_src_0115eb44, 0x18, 0x00000008 },
    { "solverTau", 0, 0, 0xb, 0x00000000 },
    { "solverDamp", 0, 0, 0xb, 0x00000000 },
    { "solverIterations", 0, 0, 0x7, 0x00000000 },
    { "boxBoxUseAggresiveCompletion", 0, 0, 0x1, 0x00000000 },
    { "iterativeLinearCastEarlyOutDistance", 0, 0, 0xb, 0x00000000 },
    { "iterativeLinearCastMaxIterations", 0, 0, 0x7, 0x00000000 },
    { "highFrequencyDeactivationPeriod", 0, 0, 0xb, 0x00000000 },
    { "lowFrequencyDeactivationPeriod", 0, 0, 0xb, 0x00000000 },
    { "shouldActivateOnRigidBodyTransformChange", 0, 0, 0x1, 0x00000000 },
    { "toiCollisionResponseRotateNormal", 0, 0, 0xb, 0x00000000 },
    { "enableDeactivation", 0, 0, 0x1, 0x00000000 },
    { "simulationType", 0, g_src_0115eb40, 0x18, 0x00000008 },
};
