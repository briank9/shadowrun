// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRigidMotion as it was in version 3.2.0 of the library, at 01980328: size not given, derived from hkMotion, 7 members (motionState, massInv, particleMinInertiaDiagInv, linearDamping, angularDamping, linearVelocity and 1 more).
// NAME: HavokClass_Init_hkRigidMotion_320
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edb080
hkClass g_StaticInit_00edb080(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, 0);
