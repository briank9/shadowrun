// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPrismaticConstraintDataConstraintBasisB as it was in version 4.0.0-b1 of the library, at 01973e48: size not given, 3 members (pivot, shaft, perpToShaft).
// NAME: HavokClass_Init_hkPrismaticConstraintDataConstraintBasisB_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eca500
hkClass g_StaticInit_00eca500(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
