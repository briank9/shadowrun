// STATUS: MATCH (gen_clusters: F14)
// DOES: [Startup] Completes the member table of the Havok class hkWorldCinfo (library version 4.1.0-r1): member "broadPhaseBorderBehaviour" has the enum BroadPhaseBorderBehaviour (4 values: BROADPHASE_BORDER_ASSERT, BROADPHASE_BORDER_FIX_ENTITY, BROADPHASE_BORDER_REMOVE_ENTITY and 1 more); member "contactPointGeneration" has the enum ContactPointGeneration (3 values: CONTACT_POINT_ACCEPT_ALWAYS, CONTACT_POINT_REJECT_DUBIOUS, CONTACT_POINT_REJECT_MANY); member "simulationType" has the enum SimulationType (4 values: SIMULATION_TYPE_INVALID, SIMULATION_TYPE_DISCRETE, SIMULATION_TYPE_CONTINUOUS and 1 more).
// NAME: HavokClass_InitEnums_hkWorldCinfo_410r1
// static initializer copying three globals into three others.
extern int g_src0, g_src1, g_src2, g_dst0, g_dst1, g_dst2;

// FUNCTION: 00eb2700
void StaticInit_00eb2700() { g_dst0 = g_src0; g_dst1 = g_src1; g_dst2 = g_src2; }
