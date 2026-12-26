// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBallAndSocketConstraintDataAtoms as it was in version 4.5.0-r1 of the library, at 01985ae8: size 64 bytes, 2 members (pivots, ballSocket).
// NAME: HavokClass_Init_hkBallAndSocketConstraintDataAtoms_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee2570
hkClass g_StaticInit_00ee2570(e_0, 0, 0x40, 0, 0, 0, 0, e_7, 2, 0);
