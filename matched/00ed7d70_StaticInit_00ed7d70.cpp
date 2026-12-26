// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSpatialRigidBodyDeactivatorSample as it was in version 3.3.0-a2 of the library, at 0197dd9c: size not given, 2 members (refPosition, refRotation).
// NAME: HavokClass_Init_hkSpatialRigidBodyDeactivatorSample_330a2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed7d70
hkClass g_StaticInit_00ed7d70(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
