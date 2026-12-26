// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRigidBodyDisplayBinding as it was in version 3.3.0-r1 of the library, at 01977058: size not given, 3 members (rigidBody, displayObject, rigidBodyFromDisplayObjectTransform).
// NAME: HavokClass_Init_hkRigidBodyDisplayBinding_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ece8f0
hkClass g_StaticInit_00ece8f0(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
