// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPrismaticConstraintDataConstraintBasisA as it was in version 3.3.0-b2 of the library, at 01978b7c: size not given, 3 members (pivot, shaft, BtoAoffsetRotation).
// NAME: HavokClass_Init_hkPrismaticConstraintDataConstraintBasisA_330b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed0df0
hkClass g_StaticInit_00ed0df0(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
