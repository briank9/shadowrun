// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstraintInfo as it was in version 3.0.0 of the library, at 01983ec8: size not given, 4 members (maxSizeOfJacobians, sizeOfJacobians, sizeOfSchemas, numSolverResults).
// NAME: HavokClass_Init_hkConstraintInfo_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee0130
hkClass g_StaticInit_00ee0130(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
