// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkEntitySpuCollisionCallback (library version 4.5.0-r1): member "eventFilter" has the enum SpuCollisionCallbackEventFilter (4 values: SPU_SEND_NONE, SPU_SEND_CONTACT_POINT_ADDED, SPU_SEND_CONTACT_POINT_PROCESS and 1 more).
// NAME: HavokClass_InitEnums_hkEntitySpuCollisionCallback_450r1
extern int g_src;

// FUNCTION: 00ee18e0
int g_StaticInit_00ee18e0 = g_src;
