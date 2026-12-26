// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPoweredChainDataConstraintInfo as it was in version 3.3.0-a2 of the library, at 0197db38: size not given, 6 members (pivotInA, pivotInB, aTc, motors, switchBodies, bTc).
// NAME: HavokClass_Init_hkPoweredChainDataConstraintInfo_330a2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed7a40
hkClass g_StaticInit_00ed7a40(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
