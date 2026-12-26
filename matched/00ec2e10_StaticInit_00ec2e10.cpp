// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkMotion (library version 4.0.0-r1): member "type" has the enum MotionType (10 values: MOTION_INVALID, MOTION_DYNAMIC, MOTION_SPHERE_INERTIA and 7 more).
// NAME: HavokClass_InitEnums_hkMotion_400r1
extern int g_src;

// FUNCTION: 00ec2e10
int g_StaticInit_00ec2e10 = g_src;
