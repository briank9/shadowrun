// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBallSocketChainDataConstraintInfo as it was in version 4.5.0-r1 of the library, at 01985aa0: size 32 bytes, 2 members (pivotInA, pivotInB).
// NAME: HavokClass_Init_hkBallSocketChainDataConstraintInfo_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee2510
hkClass g_StaticInit_00ee2510(e_0, 0, 0x20, 0, 0, 0, 0, e_7, 2, 0);
