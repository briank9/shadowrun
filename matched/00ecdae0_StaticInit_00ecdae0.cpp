// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstraintChainData as it was in version 3.3.0-r1 of the library, at 019765f0: size not given, derived from hkConstraintData, no members of its own.
// NAME: HavokClass_Init_hkConstraintChainData_330r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ecdae0
hkClass g_StaticInit_00ecdae0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
