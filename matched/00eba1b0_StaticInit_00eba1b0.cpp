// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBallAndSocketConstraintDataAtoms as it was in version 4.0.3-r1 of the library, at 0196804c: size not given, 2 members (pivots, ballSocket).
// NAME: HavokClass_Init_hkBallAndSocketConstraintDataAtoms_403r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eba1b0
hkClass g_StaticInit_00eba1b0(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
