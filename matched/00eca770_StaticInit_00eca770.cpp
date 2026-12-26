// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkHingeLimitsDataConstraintBasisB as it was in version 4.0.0-b1 of the library, at 0197401c: size not given, 2 members (axle, perp2FreeAxis).
// NAME: HavokClass_Init_hkHingeLimitsDataConstraintBasisB_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eca770
hkClass g_StaticInit_00eca770(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
