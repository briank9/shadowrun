// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMouseSpringAction as it was in version 4.0.0-b1 of the library, at 01974988: size not given, derived from hkUnaryAction, 6 members (positionInRbLocal, mousePositionInWorld, springDamping, springElasticity, maxRelativeForce, objectDamping).
// NAME: HavokClass_Init_hkMouseSpringAction_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecb430
hkClass g_StaticInit_00ecb430(e_0, e_1, 0, 0, 0, 0, 0, e_7, 6, 0);
