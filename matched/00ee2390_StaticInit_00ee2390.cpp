// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkLimitedHingeConstraintDataAtoms as it was in version 4.5.0-r1 of the library, at 01985980: size 208 bytes, 6 members (transforms, angMotor, angFriction, angLimit, 2dAng, ballSocket), 1 enum (Axis).
// NAME: HavokClass_Init_hkLimitedHingeConstraintDataAtoms_450r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee2390
hkClass g_StaticInit_00ee2390(e_0, 0, 0xd0, 0, 0, e_5, 1, e_7, 6, 0);
