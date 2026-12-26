// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSpatialRigidBodyDeactivatorSample as it was in version 4.0.0-b1 of the library, at 019742ec: size not given, 2 members (refPosition, refRotation).
// NAME: HavokClass_Init_hkSpatialRigidBodyDeactivatorSample_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecab30
hkClass g_StaticInit_00ecab30(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
