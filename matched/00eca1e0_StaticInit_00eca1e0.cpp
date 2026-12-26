// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstraintInfo as it was in version 4.0.0-b1 of the library, at 01973c08: size not given, 4 members (maxSizeOfJacobians, sizeOfJacobians, sizeOfSchemas, numSolverResults).
// NAME: HavokClass_Init_hkConstraintInfo_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eca1e0
hkClass g_StaticInit_00eca1e0(e_0, 0, 0, 0, 0, 0, 0, e_7, 4, 0);
