// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMotionState as it was in version 4.0.0-r1 of the library, at 0196cdc8: size not given, 10 members (transform, sweptTransform, deltaAngle, objectRadius, maxLinearVelocity, maxAngularVelocity and 4 more).
// NAME: HavokClass_Init_hkMotionState_400r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec0b50
hkClass g_StaticInit_00ec0b50(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xa, 0);
