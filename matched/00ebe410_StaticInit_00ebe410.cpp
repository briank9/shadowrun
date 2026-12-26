// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBallAndSocketConstraintDataAtoms as it was in version 4.0.2-r1 of the library, at 0196b0f4: size not given, 2 members (pivots, ballSocket).
// NAME: HavokClass_Init_hkBallAndSocketConstraintDataAtoms_402r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebe410
hkClass g_StaticInit_00ebe410(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
