// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBallSocketChainDataConstraintInfo as it was in version 4.5.0-b1 of the library, at 0195ee78: size not given, 2 members (pivotInA, pivotInB).
// NAME: HavokClass_Init_hkBallSocketChainDataConstraintInfo_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eada30
hkClass g_StaticInit_00eada30(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
