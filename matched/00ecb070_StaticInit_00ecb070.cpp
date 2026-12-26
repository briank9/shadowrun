// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRagdollConstraintDataConstraintBasisA as it was in version 4.0.0-b1 of the library, at 019746b8: size not given, 3 members (pivot, planeAxis, twistAxis).
// NAME: HavokClass_Init_hkRagdollConstraintDataConstraintBasisA_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecb070
hkClass g_StaticInit_00ecb070(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
