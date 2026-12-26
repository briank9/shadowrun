// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkGenericConstraintDataSchemeConstraintInfo as it was in version 4.5.0-r1 of the library, at 01985a58: size 16 bytes, 4 members (maxSizeOfSchema, sizeOfSchemas, numSolverResults, numSolverElemTemps).
// NAME: HavokClass_Init_hkGenericConstraintDataSchemeConstraintInfo_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee24b0
hkClass g_StaticInit_00ee24b0(e_0, 0, 0x10, 0, 0, 0, 0, e_7, 4, 0);
