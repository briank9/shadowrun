// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWheelConstraintDataConstraintBasisB as it was in version 4.0.0-b1 of the library, at 01973ed8: size not given, 6 members (pivot, steeringAxis, perpToSteeringAxis, suspensionAxis, perpToSuspensionAxis, referenceAxle).
// NAME: HavokClass_Init_hkWheelConstraintDataConstraintBasisB_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eca5c0
hkClass g_StaticInit_00eca5c0(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
