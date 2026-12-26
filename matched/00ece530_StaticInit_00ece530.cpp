// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRagdollConstraintDataConstraintBasisB as it was in version 3.3.0-r1 of the library, at 01976d88: size not given, 3 members (pivot, planeAxis, twistAxis).
// NAME: HavokClass_Init_hkRagdollConstraintDataConstraintBasisB_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ece530
hkClass g_StaticInit_00ece530(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
