// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkFakeRigidBodyDeactivator as it was in version 3.3.0-a2 of the library, at 0197dd30: size not given, derived from hkRigidBodyDeactivator, no members of its own.
// NAME: HavokClass_Init_hkFakeRigidBodyDeactivator_330a2
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ed7ce0
hkClass g_StaticInit_00ed7ce0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
