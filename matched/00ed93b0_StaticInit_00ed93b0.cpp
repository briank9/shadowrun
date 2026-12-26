// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkMonitorStreamFrameInfo (library version 3.2.0): member "absoluteTimeCounter" has the enum AbsoluteTimeCounter (3 values: ABSOLUTE_TIME_TIMER_0, ABSOLUTE_TIME_TIMER_1, ABSOLUTE_TIME_NOT_TIMED).
// NAME: HavokClass_InitEnums_hkMonitorStreamFrameInfo_320
extern int g_src;

// FUNCTION: 00ed93b0
int g_StaticInit_00ed93b0 = g_src;
