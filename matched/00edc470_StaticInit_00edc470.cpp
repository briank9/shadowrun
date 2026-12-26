// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMotionState as it was in version 3.1.0 of the library, at 019811ec: size not given, 8 members (transform, sweptTransform, deltaAngle, objectRadius, maxLinearVelocity, maxAngularVelocity and 2 more).
// NAME: HavokClass_Init_hkMotionState_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edc470
hkClass g_StaticInit_00edc470(e_0, 0, 0, 0, 0, 0, 0, e_7, 8, 0);
