// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRigidBodyDeactivator as it was in version 4.5.0-b1 of the library, at 0195f220: size not given, derived from hkEntityDeactivator, no members of its own, 1 enum (DeactivatorType).
// NAME: HavokClass_Init_hkRigidBodyDeactivator_450b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, int, int, int);
};

// FUNCTION: 00eadf40
hkClass g_StaticInit_00eadf40(e_0, e_1, 0, 0, 0, e_5, 1, 0, 0, 0);
