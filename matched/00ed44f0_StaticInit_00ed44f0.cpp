// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkHingeLimitsDataConstraintBasisB as it was in version 3.3.0-b1 of the library, at 0197b3fc: size not given, 2 members (axle, perp2FreeAxis).
// NAME: HavokClass_Init_hkHingeLimitsDataConstraintBasisB_330b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed44f0
hkClass g_StaticInit_00ed44f0(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
