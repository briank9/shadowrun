// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkMonitorStreamFrameInfo (library version 4.1.0-b1): member "absoluteTimeCounter" has the enum AbsoluteTimeCounter (3 values: ABSOLUTE_TIME_TIMER_0, ABSOLUTE_TIME_TIMER_1, ABSOLUTE_TIME_NOT_TIMED).
// NAME: HavokClass_InitEnums_hkMonitorStreamFrameInfo_410b1
extern int g_src;

// FUNCTION: 00eb4300
int g_StaticInit_00eb4300 = g_src;
