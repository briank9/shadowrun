// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstraintChainData as it was in version 4.0.0-b2 of the library, at 0197131c: size not given, derived from hkConstraintData, no members of its own.
// NAME: HavokClass_Init_hkConstraintChainData_400b2
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ec6a00
hkClass g_StaticInit_00ec6a00(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
