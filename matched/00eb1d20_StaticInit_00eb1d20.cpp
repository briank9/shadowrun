// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPointToPlaneConstraintDataAtoms as it was in version 4.1.0-r1 of the library, at 01961f44: size not given, 2 members (transforms, lin).
// NAME: HavokClass_Init_hkPointToPlaneConstraintDataAtoms_410r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb1d20
hkClass g_StaticInit_00eb1d20(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
