// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkGenericConstraintData as it was in version 3.3.0-b2 of the library, at 01978e4c: size not given, derived from hkConstraintData, 1 member (scheme).
// NAME: HavokClass_Init_hkGenericConstraintData_330b2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed11b0
hkClass g_StaticInit_00ed11b0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
