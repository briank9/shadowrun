// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRagdollConstraintDataAtoms as it was in version 4.0.2-r1 of the library, at 0196baa8: size not given, 7 members (transforms, ragdollMotors, angFriction, twistLimit, coneLimit, planesLimit and 1 more), 1 enum (Axis).
// NAME: HavokClass_Init_hkRagdollConstraintDataAtoms_402r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ebf160
hkClass g_StaticInit_00ebf160(e_0, 0, 0, 0, 0, e_5, 1, e_7, 7, 0);
