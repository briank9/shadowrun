// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRigidMotion as it was in version 3.3.0-r1 of the library, at 01976a70: size not given, derived from hkMotion, 7 members (motionState, massInv, particleMinInertiaDiagInv, linearDamping, angularDamping, linearVelocity and 1 more).
// NAME: HavokClass_Init_hkRigidMotion_330r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ece0e0
hkClass g_StaticInit_00ece0e0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, 0);
