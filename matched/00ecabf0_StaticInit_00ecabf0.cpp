// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkFixedRigidMotion as it was in version 4.0.0-b1 of the library, at 0197437c: size not given, derived from hkKeyframedRigidMotion, no members of its own.
// NAME: HavokClass_Init_hkFixedRigidMotion_400b1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ecabf0
hkClass g_StaticInit_00ecabf0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
