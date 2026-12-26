// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMotion as it was in version 4.5.0-r1 of the library, at 01985134: size 288 bytes, derived from hkReferencedObject, 8 members (type, deactivationIntegrateCounter, deactivationNumInactiveFrames, motionState, inertiaAndMassInv, linearVelocity and 2 more), 1 enum (MotionType).
// NAME: HavokClass_Init_hkMotion_450r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee1820
hkClass g_StaticInit_00ee1820(e_0, e_1, 0x120, 0, 0, e_5, 1, e_7, 8, 0);
