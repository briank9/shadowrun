// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstraintChainData as it was in version 4.0.3-r1 of the library, at 019682d4: size not given, derived from hkConstraintData, no members of its own.
// NAME: HavokClass_Init_hkConstraintChainData_403r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eba520
hkClass g_StaticInit_00eba520(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
