// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstraintChainData as it was in version 3.3.0-b2 of the library, at 01978c9c: size not given, derived from hkConstraintData, no members of its own.
// NAME: HavokClass_Init_hkConstraintChainData_330b2
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ed0f70
hkClass g_StaticInit_00ed0f70(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
