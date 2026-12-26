// STATUS: MATCH (gen_clusters: F14)
// DOES: [Startup] Completes the member table of the Havok class hkWorldCinfo (library version 3.3.0-b2): member "broadPhaseBorderBehaviour" has the enum BroadPhaseBorderBehaviour (4 values: BROADPHASE_BORDER_ASSERT, BROADPHASE_BORDER_FIX_ENTITY, BROADPHASE_BORDER_REMOVE_ENTITY and 1 more); member "contactPointGeneration" has the enum ContactPointGeneration (3 values: CONTACT_POINT_ACCEPT_ALWAYS, CONTACT_POINT_REJECT_DUBIOUS, CONTACT_POINT_REJECT_MANY); member "simulationType" has the enum SimulationType (10 values: SIMULATION_TYPE_INVALID, SIMULATION_TYPE_DISCRETE, SIMULATION_TYPE_ASYNCHRONOUS and 7 more).
// NAME: HavokClass_InitEnums_hkWorldCinfo_330b2
// static initializer copying three globals into three others.
extern int g_src0, g_src1, g_src2, g_dst0, g_dst1, g_dst2;

// FUNCTION: 00ed17b0
void StaticInit_00ed17b0() { g_dst0 = g_src0; g_dst1 = g_src1; g_dst2 = g_src2; }
