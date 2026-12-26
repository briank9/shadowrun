// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWheelConstraintDataConstraintBasisB as it was in version 3.3.0-b2 of the library, at 01978c30: size not given, 6 members (pivot, steeringAxis, perpToSteeringAxis, suspensionAxis, perpToSuspensionAxis, referenceAxle).
// NAME: HavokClass_Init_hkWheelConstraintDataConstraintBasisB_330b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed0ee0
hkClass g_StaticInit_00ed0ee0(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
