// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkLimitedHingeConstraintDataAtoms as it was in version 4.1.0-b1 of the library, at 01965034: size not given, 6 members (transforms, angMotor, angFriction, angLimit, 2dAng, ballSocket), 1 enum (Axis).
// NAME: HavokClass_Init_hkLimitedHingeConstraintDataAtoms_410b1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eb6010
hkClass g_StaticInit_00eb6010(e_0, 0, 0, 0, 0, e_5, 1, e_7, 6, 0);
