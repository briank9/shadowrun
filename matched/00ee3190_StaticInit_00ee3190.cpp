// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMotionState as it was in version 4.5.0-r1 of the library, at 019861d0: size 192 bytes, 11 members (transform, sweptTransform, deltaAngle, objectRadius, maxLinearVelocity, maxAngularVelocity and 5 more).
// NAME: HavokClass_Init_hkMotionState_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee3190
hkClass g_StaticInit_00ee3190(e_0, 0, 0xc0, 0, 0, 0, 0, e_7, 0xb, 0);
