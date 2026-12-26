// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRigidBodyDeactivator as it was in version 4.5.0-r1 of the library, at 019850c8: size 8 bytes, derived from hkEntityDeactivator, no members of its own, 1 enum (DeactivatorType).
// NAME: HavokClass_Init_hkRigidBodyDeactivator_450r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, int, int, int);
};

// FUNCTION: 00ee1780
hkClass g_StaticInit_00ee1780(e_0, e_1, 8, 0, 0, e_5, 1, 0, 0, 0);
