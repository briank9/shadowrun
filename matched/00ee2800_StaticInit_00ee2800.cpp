// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPointToPathConstraintData as it was in version 4.5.0-r1 of the library, at 01985c98: size 176 bytes, derived from hkConstraintData, 5 members (atoms, path, maxFrictionForce, angularConstrainedDOF, transform_OS_KS), 1 enum (OrientationConstraintType).
// NAME: HavokClass_Init_hkPointToPathConstraintData_450r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee2800
hkClass g_StaticInit_00ee2800(e_0, e_1, 0xb0, 0, 0, e_5, 1, e_7, 5, 0);
