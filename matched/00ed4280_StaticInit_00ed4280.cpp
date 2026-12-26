// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPrismaticConstraintDataConstraintBasisB as it was in version 3.3.0-b1 of the library, at 0197b228: size not given, 3 members (pivot, shaft, perpToShaft).
// NAME: HavokClass_Init_hkPrismaticConstraintDataConstraintBasisB_330b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed4280
hkClass g_StaticInit_00ed4280(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
