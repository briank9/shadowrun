// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkEntitySpuCollisionCallback (library version 4.5.0-b1): member "eventFilter" has the enum SpuCollisionCallbackEventFilter (3 values: SPU_SEND_CONTACT_POINT_ADDED, SPU_SEND_CONTACT_POINT_PROCESS, SPU_SEND_CONTACT_POINT_REMOVED).
// NAME: HavokClass_InitEnums_hkEntitySpuCollisionCallback_450b1
extern int g_src;

// FUNCTION: 00eade40
int g_StaticInit_00eade40 = g_src;
