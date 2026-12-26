// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkHingeConstraintDataConstraintBasisB as it was in version 3.2.0 of the library, at 0197fe18: size not given, 2 members (pivot, axle).
// NAME: HavokClass_Init_hkHingeConstraintDataConstraintBasisB_320
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eda9b0
hkClass g_StaticInit_00eda9b0(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
