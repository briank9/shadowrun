// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMouseSpringAction as it was in version 3.3.0-a2 of the library, at 0197e3cc: size not given, derived from hkUnaryAction, 6 members (positionInRbLocal, mousePositionInWorld, springDamping, springElasticity, maxRelativeForce, objectDamping).
// NAME: HavokClass_Init_hkMouseSpringAction_330a2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed85e0
hkClass g_StaticInit_00ed85e0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 6, 0);
