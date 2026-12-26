// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPoweredChainDataConstraintInfo as it was in version 4.0.3-r1 of the library, at 019683d0: size not given, 6 members (pivotInA, pivotInB, aTc, bTc, motors, switchBodies).
// NAME: HavokClass_Init_hkPoweredChainDataConstraintInfo_403r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eba670
hkClass g_StaticInit_00eba670(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
