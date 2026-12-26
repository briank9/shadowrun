// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRagdollConstraintDataConstraintBasisA as it was in version 3.3.0-r1 of the library, at 01976d64: size not given, 3 members (pivot, planeAxis, twistAxis).
// NAME: HavokClass_Init_hkRagdollConstraintDataConstraintBasisA_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ece500
hkClass g_StaticInit_00ece500(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
