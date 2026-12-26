// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPoweredChainDataConstraintInfo as it was in version 4.5.0-r1 of the library, at 019858cc: size 80 bytes, 6 members (pivotInA, pivotInB, aTc, bTc, motors, switchBodies).
// NAME: HavokClass_Init_hkPoweredChainDataConstraintInfo_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee2290
hkClass g_StaticInit_00ee2290(e_0, 0, 0x50, 0, 0, 0, 0, e_7, 6, 0);
