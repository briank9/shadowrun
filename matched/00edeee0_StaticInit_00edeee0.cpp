// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMotionState as it was in version 3.0.0 of the library, at 01983148: size not given, 8 members (transform, sweptTransform, deltaAngle, objectRadius, maxLinearVelocity, maxAngularVelocity and 2 more).
// NAME: HavokClass_Init_hkMotionState_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edeee0
hkClass g_StaticInit_00edeee0(e_0, 0, 0, 0, 0, 0, 0, e_7, 8, 0);
