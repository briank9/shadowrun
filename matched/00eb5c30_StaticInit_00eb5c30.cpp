// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPulleyConstraintAtom as it was in version 4.1.0-b1 of the library, at 01964d64: size not given, derived from hkConstraintAtom, 4 members (fixedPivotAinWorld, fixedPivotBinWorld, ropeLength, leverageOnBodyB).
// NAME: HavokClass_Init_hkPulleyConstraintAtom_410b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb5c30
hkClass g_StaticInit_00eb5c30(e_0, e_1, 0, 0, 0, 0, 0, e_7, 4, 0);
