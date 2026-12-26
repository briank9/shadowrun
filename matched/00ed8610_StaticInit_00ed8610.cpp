// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRigidBodyDisplayBinding as it was in version 3.3.0-a2 of the library, at 0197e3f0: size not given, 3 members (rigidBody, displayObject, rigidBodyFromDisplayObjectTransform).
// NAME: HavokClass_Init_hkRigidBodyDisplayBinding_330a2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed8610
hkClass g_StaticInit_00ed8610(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
