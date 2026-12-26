// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMotionState as it was in version 4.5.0-b1 of the library, at 0195d594: size not given, 11 members (transform, sweptTransform, deltaAngle, objectRadius, maxLinearVelocity, maxAngularVelocity and 5 more).
// NAME: HavokClass_Init_hkMotionState_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eab7b0
hkClass g_StaticInit_00eab7b0(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xb, 0);
